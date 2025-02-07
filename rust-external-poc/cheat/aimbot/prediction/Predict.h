#pragma once

#include "Weapon.h"
#include "Constants.h"
#include "../../../math/vector.h"

class Predict {
public:

	// The main function to solve the launch vector to hit a target
	// target is a relative vector to the target so use (target-shooter) to account for local position
	// targetVelocity is the velocity of the target. I do not know whether the game adds the shooters velocity
	//     to that of the projectile. If it does, use (targetVelocity - shooterVelocity)
	// targetGravity determines whether the target's motion should account for acceleration due to gravity
	// weapon is the weapon to use.
	//
	// This functions returns (0,0,0) if there is no valid launch vector
	Vector3 FindLaunchVector(Vector3 target, Vector3 targetVelocity, bool targetGravity, Weapon* weapon);

private:

	struct Distance {
		int angle;
		float distance;
		int t;

		bool operator<(const Distance& other) { return distance < other.distance; }
	};

	struct Motion {
		float x[Constant::look_ahead * Constant::fps];
		float y[Constant::look_ahead * Constant::fps];
		float minX;
		float maxX;
	} _motion;

	float closestApproach(Vector2 v1, Vector2 v2, Vector2 pt);
	Distance accuracyAtAngle(int onAngle, Weapon* weapon);
	Distance findBestInRange(int start, float startDistance, int end, float endDistance, Weapon* weapon);
};
