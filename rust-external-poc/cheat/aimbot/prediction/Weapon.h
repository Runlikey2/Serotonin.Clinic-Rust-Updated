#pragma once

#include "../../../pch.h"
#include "Constants.h"

#define PI 3.1415926535897932384626433832795028841971

class Weapon {
public:
	Weapon() {
		_velocity = 0.f;
		_drag = 0.f;
		_gravity = 0.f;
		_initialDistance = 0.f;
	}

	Weapon(float projectileVelocity, float drag, float gravityModifier, float initialDistance) {
		_velocity = projectileVelocity;
		_drag = drag;
		_gravity = gravityModifier;
		_initialDistance = initialDistance;
	}

	// Query weapon properties
	float velocity() const { return _velocity; }
	float drag() const { return _drag; }
	float gravity() const { return _gravity; }
	float initialDistance() const { return _initialDistance; }


	struct FlightPath {
		float x[Constant::look_ahead * Constant::fps];
		float y[Constant::look_ahead * Constant::fps];
		float maxX;
		// Number of moves needed to escape the initial launch updates
		int initialMoves;
	};

	const ImVector<FlightPath>& flightPaths() {
		if (_flightPaths.empty())
			generateFlightPaths();
		return _flightPaths;
	}

	void fillFlightPath(FlightPath* path, double angle);

	// Single precision floats are not good enough to work here
	double realAngle(int onAngle) const { return (double(onAngle) * PI) / double(Constant::subdivisions) - PI * 0.5f; }


	void generateFlightPaths();

	// Weapon parameters
	float _velocity;
	float _drag;
	float _gravity;
	float _initialDistance;

	ImVector<FlightPath> _flightPaths;
};