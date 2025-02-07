#include "../../../pch.h"
#include "Weapon.h"
#include "../../../math/vector.h"
#include <cmath>

// Fill out a flight path with the movement of a projectile launched at the given angle
void Weapon::fillFlightPath(FlightPath* path, double angle) {
	Vector2 particleVel = Vector2((float)crt::cosf(angle), (float)crt::sinf(angle)) * _velocity;
	// floating point inaccuracy may results in the straight up/down going backward
	if (particleVel.x < 0.0f)
		particleVel = Vector2(0.0, std::copysign(_velocity, particleVel.y));

	Vector2 particlePos;

	const float deltaT = 1.0f / float(Constant::fps);
	float gravity = _gravity * Constant::gravity_constant;

	float travelledTime = 0.0f;
	float travelledDistance = 0.0f;
	path->initialMoves = 0;
	path->maxX = 0;

	for (int i = 0; i < Constant::look_ahead * Constant::fps; ++i) {
		Vector2 motion = particleVel * deltaT;

		// Track travel for the inital number of moves
		if (!path->initialMoves) {
			travelledTime += deltaT;
			travelledDistance += motion.Length();

			// 0.1 comes from the source code for the Launch() function
			if (travelledTime >= 0.1f && travelledDistance >= _initialDistance)
				path->initialMoves = i + 1;
		}


		// Update position
		particlePos += motion;

		// Update velocity
		particleVel.y -= gravity * deltaT;
		particleVel = particleVel - particleVel * _drag * deltaT;

		// Store in the flight path
		path->x[i] = particlePos.x;
		path->y[i] = particlePos.y;

		if (particlePos.x > path->maxX)
			path->maxX = particlePos.x;
	}
}

// Create flight paths across the entire range of angles to check
void Weapon::generateFlightPaths() {
	_flightPaths.resize(Constant::subdivisions + 1);
	for (int i = 0; i <= Constant::subdivisions; ++i) {
		fillFlightPath(&_flightPaths[i], realAngle(i));
	}
}