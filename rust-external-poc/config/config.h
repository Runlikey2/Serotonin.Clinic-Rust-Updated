#pragma once

#include <cstdint>

struct Visual {
	bool mEnabled;
	int mMaximumDistance;
	uint32_t mColor;
};

inline Visual vStoneOre;
inline Visual vMetalOre;
inline Visual vSulfurOre;
inline Visual vWoodPile;

inline Visual vMushroom;
inline Visual vPumpkin;
inline Visual vCorn;
inline Visual vPotato;
inline Visual vStoneCollectable;
inline Visual vMetalCollectable;
inline Visual vSulfurCollectable;
inline Visual vWoodCollectable;

inline Visual vRowboat;
inline Visual vRhib;
inline Visual vMinicopter;
inline Visual vScrapHelicopter;
inline Visual vAttackHelicopter;
inline Visual vTugboat;
inline Visual vSubmarine;
inline Visual vHotAirBalloon;
inline Visual vDiverPropulsionVehicle;
inline Visual vPatrolHelicopter;
inline Visual vBradley;