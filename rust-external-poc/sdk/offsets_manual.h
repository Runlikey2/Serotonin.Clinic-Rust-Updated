#pragma once

namespace Offsets {
	namespace CraftingQueueIcon {
		constexpr const static size_t FastTrack = 0x1123850;
	}

	namespace RustCamera {
		constexpr const static size_t ambientLightNight = 0xDC;
		constexpr const static size_t ambientLightMultiplier = 0xE0;
	}

	namespace BaseMovement {
		constexpr const static size_t TargetMovement = 0x3C;
		constexpr const static size_t Grounded = 0x54;
	}

	namespace Projectile {
		constexpr const static size_t projectileID = 0x110;
	}

	namespace PlayerWalkMovement {
		constexpr const static size_t groundTime = 0x110;
		constexpr const static size_t jumpTime = 0x118;
		constexpr const static size_t landTime = 0x120;
		constexpr const static size_t groundAngleNew = 0x108;
		constexpr const static size_t nextSprintTime = 0x198;
	}

	namespace TerrainMap {
		constexpr const static size_t res = 0x38;
		constexpr const static size_t src = 0x40;
	}

	namespace StringLiteral {
		constexpr const static size_t windows = 0xD6751F0;
	}

	namespace Il2CppObject {
		constexpr const static size_t klass = 0x0;
	}

	namespace Il2CppClass {
		constexpr const static size_t name = 0x10;
		constexpr const static size_t namespaze = 0x18;
		constexpr const static size_t parent = 0x58;
		constexpr const static size_t static_fields = 0xB8;
	}
}