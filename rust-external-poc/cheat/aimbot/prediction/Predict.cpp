#include "../../../pch.h"
#include "Predict.h"

#include <algorithm>
#include <cmath>
#include <iostream>

#include "Constants.h"

// defines to enable extra logging for debug purposes
//#define CALCULATE_ALL_DISTANCES
//#define PRINT_ACCURACY

Vector3 Predict::FindLaunchVector(Vector3 target, Vector3 targetVelocity, bool targetGravity, Weapon* weapon) {
	// Generate the motion of the target over time
	Vector3 targetPos = target;
	Vector3 targetVel = targetVelocity;
	const float deltaT = 1.0f / Constant::fps;

	_motion.minX = 1e8f;
	_motion.maxX = -1e8f;

	for (int i = 0; i < Constant::look_ahead * Constant::fps; ++i) {
		// Convert into 2 dimensional values
		float x = Vector2(targetPos.x, targetPos.z).Length();
		float y = targetPos.y;

		_motion.x[i] = x;
		_motion.y[i] = y;

		if (x < _motion.minX)
			_motion.minX = x;
		if (x > _motion.maxX)
			_motion.maxX = x;

		targetPos += targetVel * deltaT;
		targetVel.y -= targetGravity * Constant::gravity_constant * deltaT;
	}

	// Search every angle of the pre-calculated weapon, find the best match
	// Total brute force style
	const int numAngles = static_cast<int>(weapon->flightPaths().size());

#ifdef CALCULATE_ALL_DISTANCES
	std::vector<Distance> distances(numAngles);
	Distance bestPossible;
	bestPossible.distance = 1e8;
	for (int i = 0; i < numAngles; ++i) {
		distances[i] = accuracyAtAngle(i, weapon);
		if (distances[i] < bestPossible)
			bestPossible = distances[i];
	}
#endif

	const int step = numAngles / Constant::search_points;
	int on = 0;

	float last = 1e8;
	float uberlast = 1e8;

	Distance best = { -1, 1e8f, -1 };

	while (on < numAngles) {
		Distance current = accuracyAtAngle(on, weapon);

		// We've found an inflection point, handle it.
		if (current.distance > last && last < uberlast) {
			// We don't know whether the actual inflection point was before or after the last point, so we need 
			// to include that whole range unless this is the first one, obvs.
			int start = (on > step) ? on - step * 2 : 0;
			float startDistance = (on > step) ? uberlast : last;

			best = findBestInRange(start, startDistance, on, current.distance, weapon);

			if (best.angle >= 0)
				break;
		}

		// Update last and uberlast
		uberlast = last;
		last = current.distance;

		// Then move on, making sure we check the final angle
		if (on == numAngles - 1)
			break;

		on += step;
		if (on > numAngles)
			on = numAngles - 1;
	}

	// Because we need three points to check for an inflection a result in the final section can get missed
	if (best.angle < 0 && last < Constant::final_inflection_check) {
		int uberlastOn = step * Constant::search_points;
		if (uberlastOn == on)
			uberlastOn -= step;
		best = findBestInRange(uberlastOn, uberlast, on, last, weapon);
	}

#ifdef CALCULATE_ALL_DISTANCES
	if (best.angle == -1)
		std::cout << "No solution (" << bestPossible.distance << ") - ";
	else
		std::cout << best.distance << "m @ t=" << best.t << " (" << bestPossible.distance << ") -";
#elif defined PRINT_ACCURACY
	if (best.angle == -1)
		std::cout << "No solution: ";
	else
		std::cout << best.distance << "m @ t=" << best.t << " :";
#endif

	// We did not find a successful launch vector
	if (best.angle == -1)
		return Vector3();

	// Convert the angles into a launch vector
	double theta = weapon->realAngle(best.angle);
	int targetT = max(best.t + 1 - (weapon->flightPaths()[best.angle].initialMoves + Constant::relative_adjust), 0);
	float t = (float)(targetT)*deltaT;
	Vector3 diff = target + targetVelocity * t;
	diff.y = 0.0f;
	if (diff.Length() > 1e-5f)
		diff = diff * (1.0f / diff.Length());
	double cosTheta = crt::cosf(theta);
	double sinTheta = crt::sinf(theta);

	Vector3 launch((float)(diff.x * cosTheta), (float)sinTheta, (float)(diff.z * cosTheta));

	// Launch vector should be length one anyway, but it's always a hair out.
	return launch / launch.Length();
}

Predict::Distance Predict::accuracyAtAngle(int onAngle, Weapon* weapon) {
	auto& weaponPaths = weapon->flightPaths();
	auto& flightPath = weaponPaths[onAngle];

	// Check for no overlap between the flight path and the motion
	// Had to remove this because the coarse scan was missing some results
	//if (_motion.minX > flightPath.maxX || _motion.minY > flightPath.maxY || _motion.maxY < flightPath.minY)
	//	return Distance{onAngle, 1e8f, 0};

	// Find range in x that overlaps and only check for those values
	int first, last;
	if (flightPath.maxX >= 10.0f) {
		first = std::lower_bound(flightPath.x, flightPath.x + (Constant::look_ahead * Constant::fps), _motion.minX) - flightPath.x;
		first = (first > 0) ? first - 1 : 0;
		last = std::upper_bound(flightPath.x + first, flightPath.x + (Constant::look_ahead * Constant::fps), _motion.maxX) - flightPath.x;
		last = (last < Constant::look_ahead* Constant::fps) ? last + 1 : last;
	}
	else {
		// In very vertical launches, this approach falls over, so search whole range
		first = 0;
		last = Constant::look_ahead * Constant::fps;
	}

	float best = 1e8f;
	int bestT = 0;

	for (int i = first; i < last; ++i) {
		Vector2 v1(i > 0 ? flightPath.x[i - 1] : 0.0f, i > 0 ? flightPath.y[i - 1] : 0.0f);
		Vector2 v2(flightPath.x[i], flightPath.y[i]);

		// account for the initial part of movement where the particle is moved during the Launch() function
		int motionI = max(i - (flightPath.initialMoves + Constant::relative_adjust), 0);

		Vector2 tv(_motion.x[motionI], _motion.y[motionI]);

		float error = closestApproach(v1, v2, tv);

		if (error < best) {
			best = error;
			bestT = i;
		}
	}

	return Distance{ onAngle, best, bestT };
}

float Predict::closestApproach(Vector2 v1, Vector2 v2, Vector2 pt) {
	const float segmentLengthSq = (v2 - v1).LengthSquared();

	// If v1 == v2
	if (segmentLengthSq == 0.0)
		return (pt - v1).Length();

	// Consider line as parametised as v1 + t (v2-v1)
	const float t = max(0.0f, min(1.0f, Vector2::Dot(pt - v1, v2 - v1) / segmentLengthSq));

	// Project onto the line segment
	const Vector2 projection = v1 + t * (v2 - v1);
	return (projection - pt).Length();
}

Predict::Distance Predict::findBestInRange(int start, float startDistance, int end, float endDistance, Weapon* weapon) {
	while (true) {
		if (end - start <= 5) {
			// Just scan the remaining few and find the best
			Distance best = { start, startDistance, 0 };
			for (int i = start + 1; i < end; ++i) {
				Distance error = accuracyAtAngle(i, weapon);
				if (error < best)
					best = error;
			}

			if (endDistance < best.distance)
				best = { end, endDistance, 0 };

			// Alowable accuracy
			if (best.distance < 0.5f)
				return best;
			else
				return Distance{ -1, 1e8f, -1 };
		}

		int third = (end - start) / 3;
		int mid1 = start + third;
		Distance midDist1 = accuracyAtAngle(mid1, weapon);

		// Check for being in the first segment
		if (startDistance < midDist1.distance) {
			end = mid1;
			endDistance = midDist1.distance;
			continue;
		}

		int mid2 = mid1 + third;
		Distance midDist2 = accuracyAtAngle(mid2, weapon);

		if (midDist1 < midDist2) {
			end = mid2;
			endDistance = midDist2.distance;
			continue;
		}

		if (midDist2.distance > endDistance) {
			start = mid2;
			startDistance = midDist2.distance;
			continue;
		}

		start = mid1;
		startDistance = midDist1.distance;
	}

	// Failed
	return Distance{ -1, 1e8f, -1 };
}
