#pragma once

// Adjust these constants to configure the outcome

namespace Constant {
	// Gravity
	const float gravity_constant = 9.81f;

	// Maximum number of seconds to look ahead
	const int look_ahead = 10;

	// The FPS of the fixed frame update, 50fps default in Unity
	const int fps = 32;

	// The number of subdivisions to use, angular resolution in degrees is 180/this number
	const int subdivisions = 3600;

	// How many points to search looking for inflection points
	// Fewer is faster but could miss the best result with difficult moving targets
	const int search_points = 70;

	// How close does the final point have to be to try searching between final two points for a solution
	const float final_inflection_check = 10.0f;

	// Adjustment for the relative motion of particle and target, likely values -1, 0, 1
	const int relative_adjust = 0;
}
