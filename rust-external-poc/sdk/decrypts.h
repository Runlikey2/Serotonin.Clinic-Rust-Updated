#pragma once
#include <cstdint>

namespace Decrypts {
	inline uint32_t Rotl32( uint32_t value, uint32_t bits ) {
		return ( value << bits ) | ( value >> ( 32 - bits ) );
	}

	inline uint64_t Rotl64( uint64_t value, uint32_t bits ) {
		return ( value << bits ) | ( value >> ( 64 - bits ) );
	}

	inline uint16_t Rotl16( uint16_t value, uint32_t bits ) {
		return ( uint16_t )( ( value << bits ) | ( value >> ( 16 - bits ) ) );
	}
}

// a decrypted handle is its slot: an even one holds the object at [ value ], an odd one goes through il2cpp_gchandle_get_target
namespace Decrypts {
	namespace EntityList {
		// value = ( Rol64( ( Rol64( value, 31 ) + 0xF6B9BD823AC2D40B ), 12 ) ^ 0xA8F4B94B05DB9BAA );
		inline uint64_t clientEntities( uint64_t v ) {
			v = Rotl64( v, 31 );
			v += 0xF6B9BD823AC2D40B;
			v = Rotl64( v, 12 );
			v ^= 0xA8F4B94B05DB9BAA;
			return v;
		}
		// value = Rol64( ( ( ( ( value + 0x8E0087B77AD3E348 ) ^ 0xB8EE2CA2B91899A3 ) + 0x66A4070AF853CB43 ) ^ 0x52EE6856CA2CD1E7 ), 16 );
		inline uint64_t entityList( uint64_t v ) {
			v += 0x8E0087B77AD3E348;
			v ^= 0xB8EE2CA2B91899A3;
			v += 0x66A4070AF853CB43;
			v ^= 0x52EE6856CA2CD1E7;
			v = Rotl64( v, 16 );
			return v;
		}
	}
	constexpr const static uint64_t kGcHandlePageMask = 0xFFFFFFFFFFFFE000ull;

	namespace ConVar_Graphics_Static {
		// +0x20, checked: the setter undoes the getter
		// values[ i ] = ( Rol32( ( values[ i ] + 0xBB7326A4 ), 1 ) ^ 0x806E0364 );
		inline uint32_t fov( uint32_t v ) {
			v += 0xBB7326A4;
			v = Rotl32( v, 1 );
			v ^= 0x806E0364;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x806E0364 ), 31 ) + 0x448CD95C );
		inline uint32_t fov_Encrypt( uint32_t v ) {
			v ^= 0x806E0364;
			v = Rotl32( v, 31 );
			v += 0x448CD95C;
			return v;
		}
	}

	namespace ConVar_Player_Static {
		// +0x1c, checked: the setter undoes the getter
		// values[ i ] = ( Rol32( ( values[ i ] + 0x9211ED3E ), 20 ) + 0x806BB285 );
		inline uint32_t clientTickRate( uint32_t v ) {
			v += 0x9211ED3E;
			v = Rotl32( v, 20 );
			v += 0x806BB285;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x7F944D7B ), 12 ) + 0x6DEE12C2 );
		inline uint32_t clientTickRate_Encrypt( uint32_t v ) {
			v += 0x7F944D7B;
			v = Rotl32( v, 12 );
			v += 0x6DEE12C2;
			return v;
		}
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0xD9443868 ), 8 ) + 0xEEF82371 ) ^ 0x222CD306 ), 20 );
		inline uint32_t clientTickInterval( uint32_t v ) {
			v ^= 0xD9443868;
			v = Rotl32( v, 8 );
			v += 0xEEF82371;
			v ^= 0x222CD306;
			v = Rotl32( v, 20 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 12 ) ^ 0x222CD306 ) + 0x1107DC8F ), 24 ) ^ 0xD9443868 );
		inline uint32_t clientTickInterval_Encrypt( uint32_t v ) {
			v = Rotl32( v, 12 );
			v ^= 0x222CD306;
			v += 0x1107DC8F;
			v = Rotl32( v, 24 );
			v ^= 0xD9443868;
			return v;
		}
	}

	namespace PlayerEyes {
		// +0x34, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 2 ) + 0x379618C7 ), 3 );
		inline uint32_t viewOffset( uint32_t v ) {
			v = Rotl32( v, 2 );
			v += 0x379618C7;
			v = Rotl32( v, 3 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 29 ) + 0xC869E739 ), 30 );
		inline uint32_t viewOffset_Encrypt( uint32_t v ) {
			v = Rotl32( v, 29 );
			v += 0xC869E739;
			v = Rotl32( v, 30 );
			return v;
		}
		// +0x38, -1.4013e-45 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 2 ) + 0x379618C7 ), 3 );
		inline uint32_t viewOffset_y( uint32_t v ) {
			v = Rotl32( v, 2 );
			v += 0x379618C7;
			v = Rotl32( v, 3 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 29 ) + 0xC869E739 ), 30 );
		inline uint32_t viewOffset_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 29 );
			v += 0xC869E739;
			v = Rotl32( v, 30 );
			return v;
		}
		// +0x3c, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 2 ) + 0x379618C7 ), 3 );
		inline uint32_t viewOffset_z( uint32_t v ) {
			v = Rotl32( v, 2 );
			v += 0x379618C7;
			v = Rotl32( v, 3 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 29 ) + 0xC869E739 ), 30 );
		inline uint32_t viewOffset_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 29 );
			v += 0xC869E739;
			v = Rotl32( v, 30 );
			return v;
		}
	}

	namespace BaseCombatEntity {
		// +0x21c, 100 now
		// values[ i ] = ( Rol32( ( ( values[ i ] ^ 0xA97A33BC ) + 0x14F13D3C ), 18 ) ^ 0xEA31E871 );
		inline uint32_t _maxHealth( uint32_t v ) {
			v ^= 0xA97A33BC;
			v += 0x14F13D3C;
			v = Rotl32( v, 18 );
			v ^= 0xEA31E871;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] ^ 0xEA31E871 ), 14 ) + 0xEB0EC2C4 ) ^ 0xA97A33BC );
		inline uint32_t _maxHealth_Encrypt( uint32_t v ) {
			v ^= 0xEA31E871;
			v = Rotl32( v, 14 );
			v += 0xEB0EC2C4;
			v ^= 0xA97A33BC;
			return v;
		}
		// +0x2a8, 60.1566 now
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0x326A7EF2 ), 29 ) + 0x9D6D2E2 ) ^ 0x1A7E6FC4 ) + 0xCF4DE467 );
		inline uint32_t _health( uint32_t v ) {
			v += 0x326A7EF2;
			v = Rotl32( v, 29 );
			v += 0x9D6D2E2;
			v ^= 0x1A7E6FC4;
			v += 0xCF4DE467;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] + 0x30B21B99 ) ^ 0x1A7E6FC4 ) + 0xF6292D1E ), 3 ) + 0xCD95810E );
		inline uint32_t _health_Encrypt( uint32_t v ) {
			v += 0x30B21B99;
			v ^= 0x1A7E6FC4;
			v += 0xF6292D1E;
			v = Rotl32( v, 3 );
			v += 0xCD95810E;
			return v;
		}
		// +0x2ac, 0 now
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] + 0x29DA97F2 ), 22 ) + 0x728D230B ), 2 ) ^ 0x2FA39EDB );
		inline uint32_t lifestate( uint32_t v ) {
			v += 0x29DA97F2;
			v = Rotl32( v, 22 );
			v += 0x728D230B;
			v = Rotl32( v, 2 );
			v ^= 0x2FA39EDB;
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] ^ 0x2FA39EDB ), 30 ) + 0x8D72DCF5 ), 10 ) + 0xD625680E );
		inline uint32_t lifestate_Encrypt( uint32_t v ) {
			v ^= 0x2FA39EDB;
			v = Rotl32( v, 30 );
			v += 0x8D72DCF5;
			v = Rotl32( v, 10 );
			v += 0xD625680E;
			return v;
		}
	}

	namespace BaseProjectile {
		// +0x3a4, 0 now
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 8 ) + 0x2F5F61EF ) ^ 0x5BBB6127 ), 24 ) ^ 0x3BF4F238 );
		inline uint32_t lastShotTime( uint32_t v ) {
			v = Rotl32( v, 8 );
			v += 0x2F5F61EF;
			v ^= 0x5BBB6127;
			v = Rotl32( v, 24 );
			v ^= 0x3BF4F238;
			return v;
		}
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0x3BF4F238 ), 8 ) ^ 0x5BBB6127 ) + 0xD0A09E11 ), 24 );
		inline uint32_t lastShotTime_Encrypt( uint32_t v ) {
			v ^= 0x3BF4F238;
			v = Rotl32( v, 8 );
			v ^= 0x5BBB6127;
			v += 0xD0A09E11;
			v = Rotl32( v, 24 );
			return v;
		}
		// +0x3f0, -inf now
		// values[ i ] = ( Rol32( ( values[ i ] + 0x2A72AB ), 19 ) + 0x22DE812B );
		inline uint32_t startReloadTime( uint32_t v ) {
			v += 0x2A72AB;
			v = Rotl32( v, 19 );
			v += 0x22DE812B;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0xDD217ED5 ), 13 ) + 0xFFD58D55 );
		inline uint32_t startReloadTime_Encrypt( uint32_t v ) {
			v += 0xDD217ED5;
			v = Rotl32( v, 13 );
			v += 0xFFD58D55;
			return v;
		}
		// +0x460, -inf now
		// values[ i ] = ( ( Rol32( ( ( values[ i ] ^ 0x18CD5305 ) + 0x770BAE77 ), 11 ) + 0x3B4B437C ) ^ 0xDB175F01 );
		inline uint32_t nextReloadTime( uint32_t v ) {
			v ^= 0x18CD5305;
			v += 0x770BAE77;
			v = Rotl32( v, 11 );
			v += 0x3B4B437C;
			v ^= 0xDB175F01;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( ( values[ i ] ^ 0xDB175F01 ) + 0xC4B4BC84 ), 21 ) + 0x88F45189 ) ^ 0x18CD5305 );
		inline uint32_t nextReloadTime_Encrypt( uint32_t v ) {
			v ^= 0xDB175F01;
			v += 0xC4B4BC84;
			v = Rotl32( v, 21 );
			v += 0x88F45189;
			v ^= 0x18CD5305;
			return v;
		}
	}

	namespace AttackEntity {
		// +0x300
		// values[ i ] = ( Rol32( ( ( ( values[ i ] + 0xB6E4A1F7 ) ^ 0x6137F5DF ) + 0x93775FBB ), 27 ) ^ 0xF6CFFBCC );
		inline uint32_t timeSinceDeploy( uint32_t v ) {
			v += 0xB6E4A1F7;
			v ^= 0x6137F5DF;
			v += 0x93775FBB;
			v = Rotl32( v, 27 );
			v ^= 0xF6CFFBCC;
			return v;
		}
		// values[ i ] = ( ( ( Rol32( ( values[ i ] ^ 0xF6CFFBCC ), 5 ) + 0x6C88A045 ) ^ 0x6137F5DF ) + 0x491B5E09 );
		inline uint32_t timeSinceDeploy_Encrypt( uint32_t v ) {
			v ^= 0xF6CFFBCC;
			v = Rotl32( v, 5 );
			v += 0x6C88A045;
			v ^= 0x6137F5DF;
			v += 0x491B5E09;
			return v;
		}
		// +0x34c
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0x60EEC6F3 ), 13 ) + 0x30C4D73F ) ^ 0xDF00E23B ) + 0xF139F52A );
		inline uint32_t nextAttackTime( uint32_t v ) {
			v += 0x60EEC6F3;
			v = Rotl32( v, 13 );
			v += 0x30C4D73F;
			v ^= 0xDF00E23B;
			v += 0xF139F52A;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] + 0xEC60AD6 ) ^ 0xDF00E23B ) + 0xCF3B28C1 ), 19 ) + 0x9F11390D );
		inline uint32_t nextAttackTime_Encrypt( uint32_t v ) {
			v += 0xEC60AD6;
			v ^= 0xDF00E23B;
			v += 0xCF3B28C1;
			v = Rotl32( v, 19 );
			v += 0x9F11390D;
			return v;
		}
	}

	namespace BasePlayer {
		// +0x320, 0 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0xB18E8E71 ) ^ 0x5397F56F ), 9 ) + 0xDF6D718 );
		inline uint32_t currentViewMode( uint32_t v ) {
			v += 0xB18E8E71;
			v ^= 0x5397F56F;
			v = Rotl32( v, 9 );
			v += 0xDF6D718;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0xF20928E8 ), 23 ) ^ 0x5397F56F ) + 0x4E71718F );
		inline uint32_t currentViewMode_Encrypt( uint32_t v ) {
			v += 0xF20928E8;
			v = Rotl32( v, 23 );
			v ^= 0x5397F56F;
			v += 0x4E71718F;
			return v;
		}
		// +0x408, 0 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 20 ) ^ 0xFF77AC9E ) + 0x292A948F ) ^ 0xBCFA949 ), 2 );
		inline uint32_t selectedViewMode( uint32_t v ) {
			v = Rotl32( v, 20 );
			v ^= 0xFF77AC9E;
			v += 0x292A948F;
			v ^= 0xBCFA949;
			v = Rotl32( v, 2 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 30 ) ^ 0xBCFA949 ) + 0xD6D56B71 ) ^ 0xFF77AC9E ), 12 );
		inline uint32_t selectedViewMode_Encrypt( uint32_t v ) {
			v = Rotl32( v, 30 );
			v ^= 0xBCFA949;
			v += 0xD6D56B71;
			v ^= 0xFF77AC9E;
			v = Rotl32( v, 12 );
			return v;
		}
		// +0x438, 33028 now
		// values[ i ] = Rol32( ( Rol32( ( ( values[ i ] ^ 0x821FABA8 ) + 0xFD4845DE ), 20 ) + 0x61940669 ), 21 );
		inline uint32_t playerFlags( uint32_t v ) {
			v ^= 0x821FABA8;
			v += 0xFD4845DE;
			v = Rotl32( v, 20 );
			v += 0x61940669;
			v = Rotl32( v, 21 );
			return v;
		}
		// values[ i ] = ( ( Rol32( ( Rol32( values[ i ], 11 ) + 0x9E6BF997 ), 12 ) + 0x2B7BA22 ) ^ 0x821FABA8 );
		inline uint32_t playerFlags_Encrypt( uint32_t v ) {
			v = Rotl32( v, 11 );
			v += 0x9E6BF997;
			v = Rotl32( v, 12 );
			v += 0x2B7BA22;
			v ^= 0x821FABA8;
			return v;
		}
		// +0x488, 0 now
		// values[ i ] = ( ( ( Rol32( values[ i ], 19 ) ^ 0xD5F030BD ) + 0x67540DC6 ) ^ 0x542A730F );
		inline uint32_t clothingMoveSpeedReduction( uint32_t v ) {
			v = Rotl32( v, 19 );
			v ^= 0xD5F030BD;
			v += 0x67540DC6;
			v ^= 0x542A730F;
			return v;
		}
		// values[ i ] = Rol32( ( ( ( values[ i ] ^ 0x542A730F ) + 0x98ABF23A ) ^ 0xD5F030BD ), 13 );
		inline uint32_t clothingMoveSpeedReduction_Encrypt( uint32_t v ) {
			v ^= 0x542A730F;
			v += 0x98ABF23A;
			v ^= 0xD5F030BD;
			v = Rotl32( v, 13 );
			return v;
		}
		// +0x4d0, 1686.06 now
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0x6FED49F9 ), 8 ) + 0x24CD392D ) ^ 0xE4B8AF25 ) + 0xC50B4E70 );
		inline uint32_t lastSentTickTime( uint32_t v ) {
			v += 0x6FED49F9;
			v = Rotl32( v, 8 );
			v += 0x24CD392D;
			v ^= 0xE4B8AF25;
			v += 0xC50B4E70;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] + 0x3AF4B190 ) ^ 0xE4B8AF25 ) + 0xDB32C6D3 ), 24 ) + 0x9012B607 );
		inline uint32_t lastSentTickTime_Encrypt( uint32_t v ) {
			v += 0x3AF4B190;
			v ^= 0xE4B8AF25;
			v += 0xDB32C6D3;
			v = Rotl32( v, 24 );
			v += 0x9012B607;
			return v;
		}
		// +0x510, 1 now
		// values[ i ] = ( ( ( Rol32( values[ i ], 17 ) ^ 0xCDC7BF2F ) + 0xF2931C0B ) ^ 0x845AA67A );
		inline uint32_t weaponMoveSpeedScale( uint32_t v ) {
			v = Rotl32( v, 17 );
			v ^= 0xCDC7BF2F;
			v += 0xF2931C0B;
			v ^= 0x845AA67A;
			return v;
		}
		// values[ i ] = Rol32( ( ( ( values[ i ] ^ 0x845AA67A ) + 0xD6CE3F5 ) ^ 0xCDC7BF2F ), 15 );
		inline uint32_t weaponMoveSpeedScale_Encrypt( uint32_t v ) {
			v ^= 0x845AA67A;
			v += 0xD6CE3F5;
			v ^= 0xCDC7BF2F;
			v = Rotl32( v, 15 );
			return v;
		}
		// +0x700, 0 now
		// values[ i ] = ( ( ( Rol32( ( values[ i ] ^ 0x9E3D2483 ), 22 ) ^ 0x9A668D6F ) + 0xA91B3B01 ) ^ 0x3FAA73EC );
		inline uint32_t clothingWaterSpeedBonus( uint32_t v ) {
			v ^= 0x9E3D2483;
			v = Rotl32( v, 22 );
			v ^= 0x9A668D6F;
			v += 0xA91B3B01;
			v ^= 0x3FAA73EC;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] ^ 0x3FAA73EC ) + 0x56E4C4FF ) ^ 0x9A668D6F ), 10 ) ^ 0x9E3D2483 );
		inline uint32_t clothingWaterSpeedBonus_Encrypt( uint32_t v ) {
			v ^= 0x3FAA73EC;
			v += 0x56E4C4FF;
			v ^= 0x9A668D6F;
			v = Rotl32( v, 10 );
			v ^= 0x9E3D2483;
			return v;
		}
	}

	namespace PrefabAttribute {
		// +0xd4, 0 now
		// values[ i ] = ( ( ( values[ i ] + 0xF93EAD85 ) ^ 0x91BF8371 ) + 0xC54A44B );
		inline uint32_t prefabID( uint32_t v ) {
			v += 0xF93EAD85;
			v ^= 0x91BF8371;
			v += 0xC54A44B;
			return v;
		}
		// values[ i ] = ( ( ( values[ i ] + 0xF3AB5BB5 ) ^ 0x91BF8371 ) + 0x6C1527B );
		inline uint32_t prefabID_Encrypt( uint32_t v ) {
			v += 0xF3AB5BB5;
			v ^= 0x91BF8371;
			v += 0x6C1527B;
			return v;
		}
	}

	namespace BasePrefab {
		// +0x28
		// values[ i ] = ( Rol32( ( ( ( values[ i ] ^ 0x23BB705B ) + 0x8E14ED77 ) ^ 0x4D7FA553 ), 29 ) + 0x35098CCB );
		inline uint32_t prefabID( uint32_t v ) {
			v ^= 0x23BB705B;
			v += 0x8E14ED77;
			v ^= 0x4D7FA553;
			v = Rotl32( v, 29 );
			v += 0x35098CCB;
			return v;
		}
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0xCAF67335 ), 3 ) ^ 0x4D7FA553 ) + 0x71EB1289 ) ^ 0x23BB705B );
		inline uint32_t prefabID_Encrypt( uint32_t v ) {
			v += 0xCAF67335;
			v = Rotl32( v, 3 );
			v ^= 0x4D7FA553;
			v += 0x71EB1289;
			v ^= 0x23BB705B;
			return v;
		}
	}

	namespace PlayerModel {
		// +0x258, 0 now
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0x4A05435C ), 1 ) + 0x50654B46 ) ^ 0x767C9318 );
		inline uint32_t newVelocity( uint32_t v ) {
			v += 0x4A05435C;
			v = Rotl32( v, 1 );
			v += 0x50654B46;
			v ^= 0x767C9318;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( values[ i ] ^ 0x767C9318 ) + 0xAF9AB4BA ), 31 ) + 0xB5FABCA4 );
		inline uint32_t newVelocity_Encrypt( uint32_t v ) {
			v ^= 0x767C9318;
			v += 0xAF9AB4BA;
			v = Rotl32( v, 31 );
			v += 0xB5FABCA4;
			return v;
		}
		// +0x25c, -5.56104 now
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0x4A05435C ), 1 ) + 0x50654B46 ) ^ 0x767C9318 );
		inline uint32_t newVelocity_y( uint32_t v ) {
			v += 0x4A05435C;
			v = Rotl32( v, 1 );
			v += 0x50654B46;
			v ^= 0x767C9318;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( values[ i ] ^ 0x767C9318 ) + 0xAF9AB4BA ), 31 ) + 0xB5FABCA4 );
		inline uint32_t newVelocity_y_Encrypt( uint32_t v ) {
			v ^= 0x767C9318;
			v += 0xAF9AB4BA;
			v = Rotl32( v, 31 );
			v += 0xB5FABCA4;
			return v;
		}
		// +0x260, 0 now
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0x4A05435C ), 1 ) + 0x50654B46 ) ^ 0x767C9318 );
		inline uint32_t newVelocity_z( uint32_t v ) {
			v += 0x4A05435C;
			v = Rotl32( v, 1 );
			v += 0x50654B46;
			v ^= 0x767C9318;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( values[ i ] ^ 0x767C9318 ) + 0xAF9AB4BA ), 31 ) + 0xB5FABCA4 );
		inline uint32_t newVelocity_z_Encrypt( uint32_t v ) {
			v ^= 0x767C9318;
			v += 0xAF9AB4BA;
			v = Rotl32( v, 31 );
			v += 0xB5FABCA4;
			return v;
		}
		// +0x324, -0.0837923 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t rotation( uint32_t v ) {
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E );
		inline uint32_t rotation_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			return v;
		}
		// +0x328, 0.274077 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t rotation_y( uint32_t v ) {
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E );
		inline uint32_t rotation_y_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			return v;
		}
		// +0x32c, 0.0239786 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t rotation_z( uint32_t v ) {
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E );
		inline uint32_t rotation_z_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			return v;
		}
		// +0x330, 0.95775 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t rotation_w( uint32_t v ) {
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E );
		inline uint32_t rotation_w_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			return v;
		}
		// +0x5f0, 9.00491e-08 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0x7C1DFB17 ), 5 ) ^ 0xB6191D33 );
		inline uint32_t velocity( uint32_t v ) {
			v += 0x7C1DFB17;
			v = Rotl32( v, 5 );
			v ^= 0xB6191D33;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB6191D33 ), 27 ) + 0x83E204E9 );
		inline uint32_t velocity_Encrypt( uint32_t v ) {
			v ^= 0xB6191D33;
			v = Rotl32( v, 27 );
			v += 0x83E204E9;
			return v;
		}
		// +0x5f4, -3.40073 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0x7C1DFB17 ), 5 ) ^ 0xB6191D33 );
		inline uint32_t velocity_y( uint32_t v ) {
			v += 0x7C1DFB17;
			v = Rotl32( v, 5 );
			v ^= 0xB6191D33;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB6191D33 ), 27 ) + 0x83E204E9 );
		inline uint32_t velocity_y_Encrypt( uint32_t v ) {
			v ^= 0xB6191D33;
			v = Rotl32( v, 27 );
			v += 0x83E204E9;
			return v;
		}
		// +0x5f8, -0.599642 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0x7C1DFB17 ), 5 ) ^ 0xB6191D33 );
		inline uint32_t velocity_z( uint32_t v ) {
			v += 0x7C1DFB17;
			v = Rotl32( v, 5 );
			v ^= 0xB6191D33;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB6191D33 ), 27 ) + 0x83E204E9 );
		inline uint32_t velocity_z_Encrypt( uint32_t v ) {
			v ^= 0xB6191D33;
			v = Rotl32( v, 27 );
			v += 0x83E204E9;
			return v;
		}
		// +0x62c, 465.754 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 6 ) + 0x487F328B ) ^ 0x2D5A1756 ) + 0xC6807234 ), 6 );
		inline uint32_t position( uint32_t v ) {
			v = Rotl32( v, 6 );
			v += 0x487F328B;
			v ^= 0x2D5A1756;
			v += 0xC6807234;
			v = Rotl32( v, 6 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 26 ) + 0x397F8DCC ) ^ 0x2D5A1756 ) + 0xB780CD75 ), 26 );
		inline uint32_t position_Encrypt( uint32_t v ) {
			v = Rotl32( v, 26 );
			v += 0x397F8DCC;
			v ^= 0x2D5A1756;
			v += 0xB780CD75;
			v = Rotl32( v, 26 );
			return v;
		}
		// +0x630, -1.10386 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 6 ) + 0x487F328B ) ^ 0x2D5A1756 ) + 0xC6807234 ), 6 );
		inline uint32_t position_y( uint32_t v ) {
			v = Rotl32( v, 6 );
			v += 0x487F328B;
			v ^= 0x2D5A1756;
			v += 0xC6807234;
			v = Rotl32( v, 6 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 26 ) + 0x397F8DCC ) ^ 0x2D5A1756 ) + 0xB780CD75 ), 26 );
		inline uint32_t position_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 26 );
			v += 0x397F8DCC;
			v ^= 0x2D5A1756;
			v += 0xB780CD75;
			v = Rotl32( v, 26 );
			return v;
		}
		// +0x634, -739.771 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 6 ) + 0x487F328B ) ^ 0x2D5A1756 ) + 0xC6807234 ), 6 );
		inline uint32_t position_z( uint32_t v ) {
			v = Rotl32( v, 6 );
			v += 0x487F328B;
			v ^= 0x2D5A1756;
			v += 0xC6807234;
			v = Rotl32( v, 6 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 26 ) + 0x397F8DCC ) ^ 0x2D5A1756 ) + 0xB780CD75 ), 26 );
		inline uint32_t position_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 26 );
			v += 0x397F8DCC;
			v ^= 0x2D5A1756;
			v += 0xB780CD75;
			v = Rotl32( v, 26 );
			return v;
		}
		// +0x674, 0.275118 now
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x674( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x674_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// +0x678, -0.00173049 now
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x678( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x678_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// +0x67c, 0.96139 now
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x67c( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( ( Rol32( ( values[ i ] ^ 0xF7EBBD06 ), 9 ) ^ 0x57C04375 ) + 0x9CA5637E ) + 0x635A9C82 ) ^ 0x57C04375 ), 23 ) ^ 0xF7EBBD06 );
		inline uint32_t unnamed_0x67c_Encrypt( uint32_t v ) {
			v ^= 0xF7EBBD06;
			v = Rotl32( v, 9 );
			v ^= 0x57C04375;
			v += 0x9CA5637E;
			v += 0x635A9C82;
			v ^= 0x57C04375;
			v = Rotl32( v, 23 );
			v ^= 0xF7EBBD06;
			return v;
		}
	}

	namespace Shield {
		// +0x2f8, 60 now
		// values[ i ] = Rol32( ( Rol32( ( values[ i ] ^ 0xC40EEC48 ), 23 ) + 0xA6C12F6F ), 1 );
		inline uint32_t timeSinceDeploy( uint32_t v ) {
			v ^= 0xC40EEC48;
			v = Rotl32( v, 23 );
			v += 0xA6C12F6F;
			v = Rotl32( v, 1 );
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( values[ i ], 31 ) + 0x593ED091 ), 9 ) ^ 0xC40EEC48 );
		inline uint32_t timeSinceDeploy_Encrypt( uint32_t v ) {
			v = Rotl32( v, 31 );
			v += 0x593ED091;
			v = Rotl32( v, 9 );
			v ^= 0xC40EEC48;
			return v;
		}
	}

	namespace Poolable {
		// +0x48, -2.54788e-33 now
		// values[ i ] = ( Rol32( ( ( values[ i ] ^ 0x4D1907B3 ) + 0x41BE49F ), 14 ) + 0x4B7C0C8F );
		inline uint32_t prefabID( uint32_t v ) {
			v ^= 0x4D1907B3;
			v += 0x41BE49F;
			v = Rotl32( v, 14 );
			v += 0x4B7C0C8F;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0xB483F371 ), 18 ) + 0xFBE41B61 ) ^ 0x4D1907B3 );
		inline uint32_t prefabID_Encrypt( uint32_t v ) {
			v += 0xB483F371;
			v = Rotl32( v, 18 );
			v += 0xFBE41B61;
			v ^= 0x4D1907B3;
			return v;
		}
	}

	namespace Socket_Base {
		// +0x140, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 26 ) ^ 0xCA1E37F8 ), 22 );
		inline uint32_t socketID( uint32_t v ) {
			v = Rotl32( v, 26 );
			v ^= 0xCA1E37F8;
			v = Rotl32( v, 22 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 10 ) ^ 0xCA1E37F8 ), 6 );
		inline uint32_t socketID_Encrypt( uint32_t v ) {
			v = Rotl32( v, 10 );
			v ^= 0xCA1E37F8;
			v = Rotl32( v, 6 );
			return v;
		}
	}

	namespace PlayerWalkMovement {
		// +0x60, 31.7017 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0xB7DC5239 ), 31 ) ^ 0x14A99677 );
		inline uint32_t jumpTime( uint32_t v ) {
			v += 0xB7DC5239;
			v = Rotl32( v, 31 );
			v ^= 0x14A99677;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x14A99677 ), 1 ) + 0x4823ADC7 );
		inline uint32_t jumpTime_Encrypt( uint32_t v ) {
			v ^= 0x14A99677;
			v = Rotl32( v, 1 );
			v += 0x4823ADC7;
			return v;
		}
		// +0x64, 0.5 now
		// values[ i ] = ( ( Rol32( values[ i ], 26 ) ^ 0xDC9C7452 ) + 0x2CD5944D );
		inline uint32_t capsuleHeightCrawling( uint32_t v ) {
			v = Rotl32( v, 26 );
			v ^= 0xDC9C7452;
			v += 0x2CD5944D;
			return v;
		}
		// values[ i ] = Rol32( ( ( values[ i ] + 0xD32A6BB3 ) ^ 0xDC9C7452 ), 6 );
		inline uint32_t capsuleHeightCrawling_Encrypt( uint32_t v ) {
			v += 0xD32A6BB3;
			v ^= 0xDC9C7452;
			v = Rotl32( v, 6 );
			return v;
		}
		// +0x6c, 90 now
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0xDD51095D ), 21 ) ^ 0xC08C33D6 ) + 0xF4D5B901 ), 19 );
		inline uint32_t maxAngleSliding( uint32_t v ) {
			v ^= 0xDD51095D;
			v = Rotl32( v, 21 );
			v ^= 0xC08C33D6;
			v += 0xF4D5B901;
			v = Rotl32( v, 19 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 13 ) + 0xB2A46FF ) ^ 0xC08C33D6 ), 11 ) ^ 0xDD51095D );
		inline uint32_t maxAngleSliding_Encrypt( uint32_t v ) {
			v = Rotl32( v, 13 );
			v += 0xB2A46FF;
			v ^= 0xC08C33D6;
			v = Rotl32( v, 11 );
			v ^= 0xDD51095D;
			return v;
		}
		// +0x70, 1.8 now, our name
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0x1DC8DFCE ), 23 ) ^ 0xC28A6328 ) + 0xA1975304 ) ^ 0xFEB11893 );
		inline uint32_t capsuleHeightLimit( uint32_t v ) {
			v += 0x1DC8DFCE;
			v = Rotl32( v, 23 );
			v ^= 0xC28A6328;
			v += 0xA1975304;
			v ^= 0xFEB11893;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] ^ 0xFEB11893 ) + 0x5E68ACFC ) ^ 0xC28A6328 ), 9 ) + 0xE2372032 );
		inline uint32_t capsuleHeightLimit_Encrypt( uint32_t v ) {
			v ^= 0xFEB11893;
			v += 0x5E68ACFC;
			v ^= 0xC28A6328;
			v = Rotl32( v, 9 );
			v += 0xE2372032;
			return v;
		}
		// +0x78, 0.5 now
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0x515E28E7 ) ^ 0xACE678ED ) + 0xB9B937EE ), 8 );
		inline uint32_t maxStepHeight( uint32_t v ) {
			v += 0x515E28E7;
			v ^= 0xACE678ED;
			v += 0xB9B937EE;
			v = Rotl32( v, 8 );
			return v;
		}
		// values[ i ] = ( ( ( Rol32( values[ i ], 24 ) + 0x4646C812 ) ^ 0xACE678ED ) + 0xAEA1D719 );
		inline uint32_t maxStepHeight_Encrypt( uint32_t v ) {
			v = Rotl32( v, 24 );
			v += 0x4646C812;
			v ^= 0xACE678ED;
			v += 0xAEA1D719;
			return v;
		}
		// +0x7c, 1.1 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0xB2EBED78 ), 27 ) ^ 0x76F61B09 );
		inline uint32_t capsuleHeightDucked( uint32_t v ) {
			v += 0xB2EBED78;
			v = Rotl32( v, 27 );
			v ^= 0x76F61B09;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x76F61B09 ), 5 ) + 0x4D141288 );
		inline uint32_t capsuleHeightDucked_Encrypt( uint32_t v ) {
			v ^= 0x76F61B09;
			v = Rotl32( v, 5 );
			v += 0x4D141288;
			return v;
		}
		// +0x84, 50 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 7 ) ^ 0xACDA5029 ), 23 );
		inline uint32_t maxVelocity( uint32_t v ) {
			v = Rotl32( v, 7 );
			v ^= 0xACDA5029;
			v = Rotl32( v, 23 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 9 ) ^ 0xACDA5029 ), 25 );
		inline uint32_t maxVelocity_Encrypt( uint32_t v ) {
			v = Rotl32( v, 9 );
			v ^= 0xACDA5029;
			v = Rotl32( v, 25 );
			return v;
		}
		// +0x98, 64.0312 now
		// values[ i ] = ( ( Rol32( ( ( values[ i ] ^ 0x377FFA5 ) + 0xDAAC9C8D ), 18 ) ^ 0x8DC9A42B ) + 0x8C6F446C );
		inline uint32_t groundTime( uint32_t v ) {
			v ^= 0x377FFA5;
			v += 0xDAAC9C8D;
			v = Rotl32( v, 18 );
			v ^= 0x8DC9A42B;
			v += 0x8C6F446C;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( ( values[ i ] + 0x7390BB94 ) ^ 0x8DC9A42B ), 14 ) + 0x25536373 ) ^ 0x377FFA5 );
		inline uint32_t groundTime_Encrypt( uint32_t v ) {
			v += 0x7390BB94;
			v ^= 0x8DC9A42B;
			v = Rotl32( v, 14 );
			v += 0x25536373;
			v ^= 0x377FFA5;
			return v;
		}
		// +0xa0, 2.5 now
		// values[ i ] = ( Rol32( ( Rol32( values[ i ], 23 ) + 0xE8DBACDE ), 27 ) ^ 0xEA43BDC9 );
		inline uint32_t gravityMultiplier( uint32_t v ) {
			v = Rotl32( v, 23 );
			v += 0xE8DBACDE;
			v = Rotl32( v, 27 );
			v ^= 0xEA43BDC9;
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( ( values[ i ] ^ 0xEA43BDC9 ), 5 ) + 0x17245322 ), 9 );
		inline uint32_t gravityMultiplier_Encrypt( uint32_t v ) {
			v ^= 0xEA43BDC9;
			v = Rotl32( v, 5 );
			v += 0x17245322;
			v = Rotl32( v, 9 );
			return v;
		}
		// +0xa8, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 11 ) ^ 0xC418D117 ), 15 );
		inline uint32_t groundNormalNew( uint32_t v ) {
			v = Rotl32( v, 11 );
			v ^= 0xC418D117;
			v = Rotl32( v, 15 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 17 ) ^ 0xC418D117 ), 21 );
		inline uint32_t groundNormalNew_Encrypt( uint32_t v ) {
			v = Rotl32( v, 17 );
			v ^= 0xC418D117;
			v = Rotl32( v, 21 );
			return v;
		}
		// +0xac, 1 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 11 ) ^ 0xC418D117 ), 15 );
		inline uint32_t groundNormalNew_y( uint32_t v ) {
			v = Rotl32( v, 11 );
			v ^= 0xC418D117;
			v = Rotl32( v, 15 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 17 ) ^ 0xC418D117 ), 21 );
		inline uint32_t groundNormalNew_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 17 );
			v ^= 0xC418D117;
			v = Rotl32( v, 21 );
			return v;
		}
		// +0xb0, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 11 ) ^ 0xC418D117 ), 15 );
		inline uint32_t groundNormalNew_z( uint32_t v ) {
			v = Rotl32( v, 11 );
			v ^= 0xC418D117;
			v = Rotl32( v, 15 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 17 ) ^ 0xC418D117 ), 21 );
		inline uint32_t groundNormalNew_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 17 );
			v ^= 0xC418D117;
			v = Rotl32( v, 21 );
			return v;
		}
		// +0xb4, 1673.21 now
		// values[ i ] = ( ( ( values[ i ] ^ 0xF4AEC338 ) + 0xA59FF3F0 ) ^ 0x1BE9F154 );
		inline uint32_t lastSprintTime( uint32_t v ) {
			v ^= 0xF4AEC338;
			v += 0xA59FF3F0;
			v ^= 0x1BE9F154;
			return v;
		}
		// values[ i ] = ( ( ( values[ i ] ^ 0x1BE9F154 ) + 0x5A600C10 ) ^ 0xF4AEC338 );
		inline uint32_t lastSprintTime_Encrypt( uint32_t v ) {
			v ^= 0x1BE9F154;
			v += 0x5A600C10;
			v ^= 0xF4AEC338;
			return v;
		}
		// +0xbc, 3.40282e+38 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0xFE3F368 ), 29 ) + 0x21B7A797 );
		inline uint32_t groundAngle( uint32_t v ) {
			v += 0xFE3F368;
			v = Rotl32( v, 29 );
			v += 0x21B7A797;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0xDE485869 ), 3 ) + 0xF01C0C98 );
		inline uint32_t groundAngle_Encrypt( uint32_t v ) {
			v += 0xDE485869;
			v = Rotl32( v, 3 );
			v += 0xF01C0C98;
			return v;
		}
		// +0xd0, 0.5 now
		// values[ i ] = Rol32( ( ( values[ i ] ^ 0xAC4E340A ) + 0x8D7E663 ), 7 );
		inline uint32_t capsuleCenterCrawling( uint32_t v ) {
			v ^= 0xAC4E340A;
			v += 0x8D7E663;
			v = Rotl32( v, 7 );
			return v;
		}
		// values[ i ] = ( ( Rol32( values[ i ], 25 ) + 0xF728199D ) ^ 0xAC4E340A );
		inline uint32_t capsuleCenterCrawling_Encrypt( uint32_t v ) {
			v = Rotl32( v, 25 );
			v += 0xF728199D;
			v ^= 0xAC4E340A;
			return v;
		}
		// +0xd8, 0 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x5DCD8A74 ) ^ 0x4AE5D87D ), 31 ) + 0x33D087EA );
		inline uint32_t groundVelocity( uint32_t v ) {
			v += 0x5DCD8A74;
			v ^= 0x4AE5D87D;
			v = Rotl32( v, 31 );
			v += 0x33D087EA;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0xCC2F7816 ), 1 ) ^ 0x4AE5D87D ) + 0xA232758C );
		inline uint32_t groundVelocity_Encrypt( uint32_t v ) {
			v += 0xCC2F7816;
			v = Rotl32( v, 1 );
			v ^= 0x4AE5D87D;
			v += 0xA232758C;
			return v;
		}
		// +0xdc, 0 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x5DCD8A74 ) ^ 0x4AE5D87D ), 31 ) + 0x33D087EA );
		inline uint32_t groundVelocity_y( uint32_t v ) {
			v += 0x5DCD8A74;
			v ^= 0x4AE5D87D;
			v = Rotl32( v, 31 );
			v += 0x33D087EA;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0xCC2F7816 ), 1 ) ^ 0x4AE5D87D ) + 0xA232758C );
		inline uint32_t groundVelocity_y_Encrypt( uint32_t v ) {
			v += 0xCC2F7816;
			v = Rotl32( v, 1 );
			v ^= 0x4AE5D87D;
			v += 0xA232758C;
			return v;
		}
		// +0xe0, 0 now
		// values[ i ] = ( Rol32( ( ( values[ i ] + 0x5DCD8A74 ) ^ 0x4AE5D87D ), 31 ) + 0x33D087EA );
		inline uint32_t groundVelocity_z( uint32_t v ) {
			v += 0x5DCD8A74;
			v ^= 0x4AE5D87D;
			v = Rotl32( v, 31 );
			v += 0x33D087EA;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( values[ i ] + 0xCC2F7816 ), 1 ) ^ 0x4AE5D87D ) + 0xA232758C );
		inline uint32_t groundVelocity_z_Encrypt( uint32_t v ) {
			v += 0xCC2F7816;
			v = Rotl32( v, 1 );
			v ^= 0x4AE5D87D;
			v += 0xA232758C;
			return v;
		}
		// +0xec, 0.9 now
		// values[ i ] = ( ( Rol32( ( ( values[ i ] + 0x9797F69E ) ^ 0x6A71E025 ), 14 ) ^ 0x75510E02 ) + 0xB10E7874 );
		inline uint32_t capsuleCenter( uint32_t v ) {
			v += 0x9797F69E;
			v ^= 0x6A71E025;
			v = Rotl32( v, 14 );
			v ^= 0x75510E02;
			v += 0xB10E7874;
			return v;
		}
		// values[ i ] = ( ( Rol32( ( ( values[ i ] + 0x4EF1878C ) ^ 0x75510E02 ), 18 ) ^ 0x6A71E025 ) + 0x68680962 );
		inline uint32_t capsuleCenter_Encrypt( uint32_t v ) {
			v += 0x4EF1878C;
			v ^= 0x75510E02;
			v = Rotl32( v, 18 );
			v ^= 0x6A71E025;
			v += 0x68680962;
			return v;
		}
		// +0xf0, 0 now
		// values[ i ] = ( ( Rol32( values[ i ], 23 ) + 0xA5FD9C51 ) ^ 0xC69F006E );
		inline uint32_t previousVelocity( uint32_t v ) {
			v = Rotl32( v, 23 );
			v += 0xA5FD9C51;
			v ^= 0xC69F006E;
			return v;
		}
		// values[ i ] = Rol32( ( ( values[ i ] ^ 0xC69F006E ) + 0x5A0263AF ), 9 );
		inline uint32_t previousVelocity_Encrypt( uint32_t v ) {
			v ^= 0xC69F006E;
			v += 0x5A0263AF;
			v = Rotl32( v, 9 );
			return v;
		}
		// +0xf4, -5.56104 now
		// values[ i ] = ( ( Rol32( values[ i ], 23 ) + 0xA5FD9C51 ) ^ 0xC69F006E );
		inline uint32_t previousVelocity_y( uint32_t v ) {
			v = Rotl32( v, 23 );
			v += 0xA5FD9C51;
			v ^= 0xC69F006E;
			return v;
		}
		// values[ i ] = Rol32( ( ( values[ i ] ^ 0xC69F006E ) + 0x5A0263AF ), 9 );
		inline uint32_t previousVelocity_y_Encrypt( uint32_t v ) {
			v ^= 0xC69F006E;
			v += 0x5A0263AF;
			v = Rotl32( v, 9 );
			return v;
		}
		// +0xf8, 0 now
		// values[ i ] = ( ( Rol32( values[ i ], 23 ) + 0xA5FD9C51 ) ^ 0xC69F006E );
		inline uint32_t previousVelocity_z( uint32_t v ) {
			v = Rotl32( v, 23 );
			v += 0xA5FD9C51;
			v ^= 0xC69F006E;
			return v;
		}
		// values[ i ] = Rol32( ( ( values[ i ] ^ 0xC69F006E ) + 0x5A0263AF ), 9 );
		inline uint32_t previousVelocity_z_Encrypt( uint32_t v ) {
			v ^= 0xC69F006E;
			v += 0x5A0263AF;
			v = Rotl32( v, 9 );
			return v;
		}
		// +0xfc, 0 now, our name
		// values[ i ] = ( Rol32( ( Rol32( values[ i ], 18 ) ^ 0x4ADF0ECB ), 24 ) + 0x743427A7 );
		inline uint32_t capsuleTimer( uint32_t v ) {
			v = Rotl32( v, 18 );
			v ^= 0x4ADF0ECB;
			v = Rotl32( v, 24 );
			v += 0x743427A7;
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( ( values[ i ] + 0x8BCBD859 ), 8 ) ^ 0x4ADF0ECB ), 14 );
		inline uint32_t capsuleTimer_Encrypt( uint32_t v ) {
			v += 0x8BCBD859;
			v = Rotl32( v, 8 );
			v ^= 0x4ADF0ECB;
			v = Rotl32( v, 14 );
			return v;
		}
		// +0x100, 0 now
		// values[ i ] = ( ( ( ( values[ i ] ^ 0x5529B08C ) + 0xA190F25E ) ^ 0x9FD7507D ) + 0xC5641E1F );
		inline uint32_t groundVelocityNew( uint32_t v ) {
			v ^= 0x5529B08C;
			v += 0xA190F25E;
			v ^= 0x9FD7507D;
			v += 0xC5641E1F;
			return v;
		}
		// values[ i ] = ( ( ( ( values[ i ] + 0x3A9BE1E1 ) ^ 0x9FD7507D ) + 0x5E6F0DA2 ) ^ 0x5529B08C );
		inline uint32_t groundVelocityNew_Encrypt( uint32_t v ) {
			v += 0x3A9BE1E1;
			v ^= 0x9FD7507D;
			v += 0x5E6F0DA2;
			v ^= 0x5529B08C;
			return v;
		}
		// +0x104, 0 now
		// values[ i ] = ( ( ( ( values[ i ] ^ 0x5529B08C ) + 0xA190F25E ) ^ 0x9FD7507D ) + 0xC5641E1F );
		inline uint32_t groundVelocityNew_y( uint32_t v ) {
			v ^= 0x5529B08C;
			v += 0xA190F25E;
			v ^= 0x9FD7507D;
			v += 0xC5641E1F;
			return v;
		}
		// values[ i ] = ( ( ( ( values[ i ] + 0x3A9BE1E1 ) ^ 0x9FD7507D ) + 0x5E6F0DA2 ) ^ 0x5529B08C );
		inline uint32_t groundVelocityNew_y_Encrypt( uint32_t v ) {
			v += 0x3A9BE1E1;
			v ^= 0x9FD7507D;
			v += 0x5E6F0DA2;
			v ^= 0x5529B08C;
			return v;
		}
		// +0x108, 0 now
		// values[ i ] = ( ( ( ( values[ i ] ^ 0x5529B08C ) + 0xA190F25E ) ^ 0x9FD7507D ) + 0xC5641E1F );
		inline uint32_t groundVelocityNew_z( uint32_t v ) {
			v ^= 0x5529B08C;
			v += 0xA190F25E;
			v ^= 0x9FD7507D;
			v += 0xC5641E1F;
			return v;
		}
		// values[ i ] = ( ( ( ( values[ i ] + 0x3A9BE1E1 ) ^ 0x9FD7507D ) + 0x5E6F0DA2 ) ^ 0x5529B08C );
		inline uint32_t groundVelocityNew_z_Encrypt( uint32_t v ) {
			v += 0x3A9BE1E1;
			v ^= 0x9FD7507D;
			v += 0x5E6F0DA2;
			v ^= 0x5529B08C;
			return v;
		}
		// +0x10c, 3.40282e+38 now
		// values[ i ] = Rol32( ( ( values[ i ] + 0x837ED81D ) ^ 0x79DF0C6B ), 18 );
		inline uint32_t groundAngleNew( uint32_t v ) {
			v += 0x837ED81D;
			v ^= 0x79DF0C6B;
			v = Rotl32( v, 18 );
			return v;
		}
		// values[ i ] = ( ( Rol32( values[ i ], 14 ) ^ 0x79DF0C6B ) + 0x7C8127E3 );
		inline uint32_t groundAngleNew_Encrypt( uint32_t v ) {
			v = Rotl32( v, 14 );
			v ^= 0x79DF0C6B;
			v += 0x7C8127E3;
			return v;
		}
		// +0x120, 50 now
		// values[ i ] = ( Rol32( ( Rol32( values[ i ], 11 ) ^ 0xF909FF92 ), 13 ) ^ 0x9404480E );
		inline uint32_t maxAngleWalking( uint32_t v ) {
			v = Rotl32( v, 11 );
			v ^= 0xF909FF92;
			v = Rotl32( v, 13 );
			v ^= 0x9404480E;
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( ( values[ i ] ^ 0x9404480E ), 19 ) ^ 0xF909FF92 ), 21 );
		inline uint32_t maxAngleWalking_Encrypt( uint32_t v ) {
			v ^= 0x9404480E;
			v = Rotl32( v, 19 );
			v ^= 0xF909FF92;
			v = Rotl32( v, 21 );
			return v;
		}
		// +0x128, 60 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 24 ) + 0xE7DA9D7B ), 31 );
		inline uint32_t maxAngleClimbing( uint32_t v ) {
			v = Rotl32( v, 24 );
			v += 0xE7DA9D7B;
			v = Rotl32( v, 31 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 1 ) + 0x18256285 ), 8 );
		inline uint32_t maxAngleClimbing_Encrypt( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x18256285;
			v = Rotl32( v, 8 );
			return v;
		}
		// +0x140, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 30 ) + 0x87720582 ), 13 );
		inline uint32_t groundNormal( uint32_t v ) {
			v = Rotl32( v, 30 );
			v += 0x87720582;
			v = Rotl32( v, 13 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 19 ) + 0x788DFA7E ), 2 );
		inline uint32_t groundNormal_Encrypt( uint32_t v ) {
			v = Rotl32( v, 19 );
			v += 0x788DFA7E;
			v = Rotl32( v, 2 );
			return v;
		}
		// +0x144, 1 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 30 ) + 0x87720582 ), 13 );
		inline uint32_t groundNormal_y( uint32_t v ) {
			v = Rotl32( v, 30 );
			v += 0x87720582;
			v = Rotl32( v, 13 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 19 ) + 0x788DFA7E ), 2 );
		inline uint32_t groundNormal_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 19 );
			v += 0x788DFA7E;
			v = Rotl32( v, 2 );
			return v;
		}
		// +0x148, 0 now
		// values[ i ] = Rol32( ( Rol32( values[ i ], 30 ) + 0x87720582 ), 13 );
		inline uint32_t groundNormal_z( uint32_t v ) {
			v = Rotl32( v, 30 );
			v += 0x87720582;
			v = Rotl32( v, 13 );
			return v;
		}
		// values[ i ] = Rol32( ( Rol32( values[ i ], 19 ) + 0x788DFA7E ), 2 );
		inline uint32_t groundNormal_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 19 );
			v += 0x788DFA7E;
			v = Rotl32( v, 2 );
			return v;
		}
		// +0x14c, 1608.8 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 1 ) ^ 0x8E3A9678 ) + 0x1DA14701 ) ^ 0x93BC813 ), 1 );
		inline uint32_t nextSprintTime( uint32_t v ) {
			v = Rotl32( v, 1 );
			v ^= 0x8E3A9678;
			v += 0x1DA14701;
			v ^= 0x93BC813;
			v = Rotl32( v, 1 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 31 ) ^ 0x93BC813 ) + 0xE25EB8FF ) ^ 0x8E3A9678 ), 31 );
		inline uint32_t nextSprintTime_Encrypt( uint32_t v ) {
			v = Rotl32( v, 31 );
			v ^= 0x93BC813;
			v += 0xE25EB8FF;
			v ^= 0x8E3A9678;
			v = Rotl32( v, 31 );
			return v;
		}
		// +0x158, 1.8 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x3EF4878F ), 13 ) + 0xA59D9023 );
		inline uint32_t capsuleHeight( uint32_t v ) {
			v ^= 0x3EF4878F;
			v = Rotl32( v, 13 );
			v += 0xA59D9023;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x5A626FDD ), 19 ) ^ 0x3EF4878F );
		inline uint32_t capsuleHeight_Encrypt( uint32_t v ) {
			v += 0x5A626FDD;
			v = Rotl32( v, 19 );
			v ^= 0x3EF4878F;
			return v;
		}
		// +0x15c, 465.91 now
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] + 0x34090DE9 ), 29 ) + 0x758F421B ), 24 ) ^ 0x81C4ABE3 );
		inline uint32_t previousPosition( uint32_t v ) {
			v += 0x34090DE9;
			v = Rotl32( v, 29 );
			v += 0x758F421B;
			v = Rotl32( v, 24 );
			v ^= 0x81C4ABE3;
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] ^ 0x81C4ABE3 ), 8 ) + 0x8A70BDE5 ), 3 ) + 0xCBF6F217 );
		inline uint32_t previousPosition_Encrypt( uint32_t v ) {
			v ^= 0x81C4ABE3;
			v = Rotl32( v, 8 );
			v += 0x8A70BDE5;
			v = Rotl32( v, 3 );
			v += 0xCBF6F217;
			return v;
		}
		// +0x160, -1.21378 now
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] + 0x34090DE9 ), 29 ) + 0x758F421B ), 24 ) ^ 0x81C4ABE3 );
		inline uint32_t previousPosition_y( uint32_t v ) {
			v += 0x34090DE9;
			v = Rotl32( v, 29 );
			v += 0x758F421B;
			v = Rotl32( v, 24 );
			v ^= 0x81C4ABE3;
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] ^ 0x81C4ABE3 ), 8 ) + 0x8A70BDE5 ), 3 ) + 0xCBF6F217 );
		inline uint32_t previousPosition_y_Encrypt( uint32_t v ) {
			v ^= 0x81C4ABE3;
			v = Rotl32( v, 8 );
			v += 0x8A70BDE5;
			v = Rotl32( v, 3 );
			v += 0xCBF6F217;
			return v;
		}
		// +0x164, -739.52 now
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] + 0x34090DE9 ), 29 ) + 0x758F421B ), 24 ) ^ 0x81C4ABE3 );
		inline uint32_t previousPosition_z( uint32_t v ) {
			v += 0x34090DE9;
			v = Rotl32( v, 29 );
			v += 0x758F421B;
			v = Rotl32( v, 24 );
			v ^= 0x81C4ABE3;
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( ( values[ i ] ^ 0x81C4ABE3 ), 8 ) + 0x8A70BDE5 ), 3 ) + 0xCBF6F217 );
		inline uint32_t previousPosition_z_Encrypt( uint32_t v ) {
			v ^= 0x81C4ABE3;
			v = Rotl32( v, 8 );
			v += 0x8A70BDE5;
			v = Rotl32( v, 3 );
			v += 0xCBF6F217;
			return v;
		}
		// +0x168, 0 now
		// values[ i ] = ( ( ( Rol32( values[ i ], 1 ) + 0x3F809FA0 ) ^ 0x97310090 ) + 0x2799A6E1 );
		inline uint32_t previousInheritedVelocity( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x3F809FA0;
			v ^= 0x97310090;
			v += 0x2799A6E1;
			return v;
		}
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0xD866591F ) ^ 0x97310090 ) + 0xC07F6060 ), 31 );
		inline uint32_t previousInheritedVelocity_Encrypt( uint32_t v ) {
			v += 0xD866591F;
			v ^= 0x97310090;
			v += 0xC07F6060;
			v = Rotl32( v, 31 );
			return v;
		}
		// +0x16c, 0 now
		// values[ i ] = ( ( ( Rol32( values[ i ], 1 ) + 0x3F809FA0 ) ^ 0x97310090 ) + 0x2799A6E1 );
		inline uint32_t previousInheritedVelocity_y( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x3F809FA0;
			v ^= 0x97310090;
			v += 0x2799A6E1;
			return v;
		}
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0xD866591F ) ^ 0x97310090 ) + 0xC07F6060 ), 31 );
		inline uint32_t previousInheritedVelocity_y_Encrypt( uint32_t v ) {
			v += 0xD866591F;
			v ^= 0x97310090;
			v += 0xC07F6060;
			v = Rotl32( v, 31 );
			return v;
		}
		// +0x170, 0 now
		// values[ i ] = ( ( ( Rol32( values[ i ], 1 ) + 0x3F809FA0 ) ^ 0x97310090 ) + 0x2799A6E1 );
		inline uint32_t previousInheritedVelocity_z( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x3F809FA0;
			v ^= 0x97310090;
			v += 0x2799A6E1;
			return v;
		}
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0xD866591F ) ^ 0x97310090 ) + 0xC07F6060 ), 31 );
		inline uint32_t previousInheritedVelocity_z_Encrypt( uint32_t v ) {
			v += 0xD866591F;
			v ^= 0x97310090;
			v += 0xC07F6060;
			v = Rotl32( v, 31 );
			return v;
		}
		// +0x174, 0.55 now
		// values[ i ] = ( ( Rol32( values[ i ], 6 ) ^ 0x994B5FE5 ) + 0xAF92C223 );
		inline uint32_t capsuleCenterDucked( uint32_t v ) {
			v = Rotl32( v, 6 );
			v ^= 0x994B5FE5;
			v += 0xAF92C223;
			return v;
		}
		// values[ i ] = Rol32( ( ( values[ i ] + 0x506D3DDD ) ^ 0x994B5FE5 ), 26 );
		inline uint32_t capsuleCenterDucked_Encrypt( uint32_t v ) {
			v += 0x506D3DDD;
			v ^= 0x994B5FE5;
			v = Rotl32( v, 26 );
			return v;
		}
		// +0x178, 0.2 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 9 ) + 0x688A74F3 ) ^ 0x2EC197E7 ) + 0xDB79D301 ), 31 );
		inline uint32_t gravityTestRadius( uint32_t v ) {
			v = Rotl32( v, 9 );
			v += 0x688A74F3;
			v ^= 0x2EC197E7;
			v += 0xDB79D301;
			v = Rotl32( v, 31 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 1 ) + 0x24862CFF ) ^ 0x2EC197E7 ) + 0x97758B0D ), 23 );
		inline uint32_t gravityTestRadius_Encrypt( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x24862CFF;
			v ^= 0x2EC197E7;
			v += 0x97758B0D;
			v = Rotl32( v, 23 );
			return v;
		}
		// +0x180, 1.5 now, our name
		// values[ i ] = ( ( ( values[ i ] ^ 0x5D010B39 ) + 0x5865C44D ) ^ 0x21A786E8 );
		inline uint32_t groundProbeDistance( uint32_t v ) {
			v ^= 0x5D010B39;
			v += 0x5865C44D;
			v ^= 0x21A786E8;
			return v;
		}
		// values[ i ] = ( ( ( values[ i ] ^ 0x21A786E8 ) + 0xA79A3BB3 ) ^ 0x5D010B39 );
		inline uint32_t groundProbeDistance_Encrypt( uint32_t v ) {
			v ^= 0x21A786E8;
			v += 0xA79A3BB3;
			v ^= 0x5D010B39;
			return v;
		}
		// +0x184, 39.1875 now
		// values[ i ] = Rol32( ( Rol32( ( values[ i ] + 0x78731BB3 ), 14 ) + 0x968E0166 ), 31 );
		inline uint32_t landTime( uint32_t v ) {
			v += 0x78731BB3;
			v = Rotl32( v, 14 );
			v += 0x968E0166;
			v = Rotl32( v, 31 );
			return v;
		}
		// values[ i ] = ( Rol32( ( Rol32( values[ i ], 1 ) + 0x6971FE9A ), 18 ) + 0x878CE44D );
		inline uint32_t landTime_Encrypt( uint32_t v ) {
			v = Rotl32( v, 1 );
			v += 0x6971FE9A;
			v = Rotl32( v, 18 );
			v += 0x878CE44D;
			return v;
		}
	}

	namespace Item {
		// +0x10, -1 now
		// values[ i ] = ( ( ( ( ( values[ i ] ^ 0x2AAD09E4 ) + 0xC4D9145F ) ^ 0x1F63F5DD ) + 0x31239173 ) ^ 0xE825C6DE );
		inline uint32_t position( uint32_t v ) {
			v ^= 0x2AAD09E4;
			v += 0xC4D9145F;
			v ^= 0x1F63F5DD;
			v += 0x31239173;
			v ^= 0xE825C6DE;
			return v;
		}
		// values[ i ] = ( ( ( ( ( values[ i ] ^ 0xE825C6DE ) + 0xCEDC6E8D ) ^ 0x1F63F5DD ) + 0x3B26EBA1 ) ^ 0x2AAD09E4 );
		inline uint32_t position_Encrypt( uint32_t v ) {
			v ^= 0xE825C6DE;
			v += 0xCEDC6E8D;
			v ^= 0x1F63F5DD;
			v += 0x3B26EBA1;
			v ^= 0x2AAD09E4;
			return v;
		}
		// +0x40, 0 now
		// values[ i ] = ( Rol32( ( values[ i ] + 0xE16AD709 ), 8 ) + 0x2760148B );
		inline uint32_t flags( uint32_t v ) {
			v += 0xE16AD709;
			v = Rotl32( v, 8 );
			v += 0x2760148B;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0xD89FEB75 ), 24 ) + 0x1E9528F7 );
		inline uint32_t flags_Encrypt( uint32_t v ) {
			v += 0xD89FEB75;
			v = Rotl32( v, 24 );
			v += 0x1E9528F7;
			return v;
		}
		// +0xac, 0 now
		// values[ i ] = ( ( ( Rol32( ( values[ i ] + 0x85861116 ), 14 ) ^ 0x9BF40624 ) + 0xE0ACD19D ) ^ 0x210070BC );
		inline uint32_t amount( uint32_t v ) {
			v += 0x85861116;
			v = Rotl32( v, 14 );
			v ^= 0x9BF40624;
			v += 0xE0ACD19D;
			v ^= 0x210070BC;
			return v;
		}
		// values[ i ] = ( Rol32( ( ( ( values[ i ] ^ 0x210070BC ) + 0x1F532E63 ) ^ 0x9BF40624 ), 18 ) + 0x7A79EEEA );
		inline uint32_t amount_Encrypt( uint32_t v ) {
			v ^= 0x210070BC;
			v += 0x1F532E63;
			v ^= 0x9BF40624;
			v = Rotl32( v, 18 );
			v += 0x7A79EEEA;
			return v;
		}
		// +0xb4, 50 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xF8C49BBF ), 1 ) ^ 0x74768F10 );
		inline uint32_t _condition( uint32_t v ) {
			v ^= 0xF8C49BBF;
			v = Rotl32( v, 1 );
			v ^= 0x74768F10;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x74768F10 ), 31 ) ^ 0xF8C49BBF );
		inline uint32_t _condition_Encrypt( uint32_t v ) {
			v ^= 0x74768F10;
			v = Rotl32( v, 31 );
			v ^= 0xF8C49BBF;
			return v;
		}
		// +0xdc, 0 now
		// values[ i ] = ( ( ( ( ( values[ i ] + 0x23D5803F ) ^ 0x9E5A9AAE ) + 0x417FCAB5 ) ^ 0x70B30501 ) + 0xB2FE53 );
		inline uint32_t iconImageId( uint32_t v ) {
			v += 0x23D5803F;
			v ^= 0x9E5A9AAE;
			v += 0x417FCAB5;
			v ^= 0x70B30501;
			v += 0xB2FE53;
			return v;
		}
		// values[ i ] = ( ( ( ( ( values[ i ] + 0xFF4D01AD ) ^ 0x70B30501 ) + 0xBE80354B ) ^ 0x9E5A9AAE ) + 0xDC2A7FC1 );
		inline uint32_t iconImageId_Encrypt( uint32_t v ) {
			v += 0xFF4D01AD;
			v ^= 0x70B30501;
			v += 0xBE80354B;
			v ^= 0x9E5A9AAE;
			v += 0xDC2A7FC1;
			return v;
		}
		// +0xe8, 50 now
		// values[ i ] = ( ( ( ( values[ i ] ^ 0xBBBBD13 ) + 0xF4E5824B ) ^ 0x8AD47171 ) + 0xA24F40E9 );
		inline uint32_t _maxCondition( uint32_t v ) {
			v ^= 0xBBBBD13;
			v += 0xF4E5824B;
			v ^= 0x8AD47171;
			v += 0xA24F40E9;
			return v;
		}
		// values[ i ] = ( ( ( ( values[ i ] + 0x5DB0BF17 ) ^ 0x8AD47171 ) + 0xB1A7DB5 ) ^ 0xBBBBD13 );
		inline uint32_t _maxCondition_Encrypt( uint32_t v ) {
			v += 0x5DB0BF17;
			v ^= 0x8AD47171;
			v += 0xB1A7DB5;
			v ^= 0xBBBBD13;
			return v;
		}
	}

	namespace PlayerInput {
		// +0x34, 0.720769 now
		// values[ i ] = Rol32( ( ( values[ i ] + 0x3B310418 ) ^ 0x48C9377 ), 12 );
		inline uint32_t bodyAngles( uint32_t v ) {
			v += 0x3B310418;
			v ^= 0x48C9377;
			v = Rotl32( v, 12 );
			return v;
		}
		// values[ i ] = ( ( Rol32( values[ i ], 20 ) ^ 0x48C9377 ) + 0xC4CEFBE8 );
		inline uint32_t bodyAngles_Encrypt( uint32_t v ) {
			v = Rotl32( v, 20 );
			v ^= 0x48C9377;
			v += 0xC4CEFBE8;
			return v;
		}
		// +0x38, 31.9388 now
		// values[ i ] = Rol32( ( ( values[ i ] + 0x3B310418 ) ^ 0x48C9377 ), 12 );
		inline uint32_t bodyAngles_y( uint32_t v ) {
			v += 0x3B310418;
			v ^= 0x48C9377;
			v = Rotl32( v, 12 );
			return v;
		}
		// values[ i ] = ( ( Rol32( values[ i ], 20 ) ^ 0x48C9377 ) + 0xC4CEFBE8 );
		inline uint32_t bodyAngles_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 20 );
			v ^= 0x48C9377;
			v += 0xC4CEFBE8;
			return v;
		}
		// +0x3c, 0 now
		// values[ i ] = Rol32( ( ( values[ i ] + 0x3B310418 ) ^ 0x48C9377 ), 12 );
		inline uint32_t bodyAngles_z( uint32_t v ) {
			v += 0x3B310418;
			v ^= 0x48C9377;
			v = Rotl32( v, 12 );
			return v;
		}
		// values[ i ] = ( ( Rol32( values[ i ], 20 ) ^ 0x48C9377 ) + 0xC4CEFBE8 );
		inline uint32_t bodyAngles_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 20 );
			v ^= 0x48C9377;
			v += 0xC4CEFBE8;
			return v;
		}
		// +0x74, 0 now
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0x8A941444 ), 15 ) ^ 0x8BCE63ED ) + 0xE0924B4E ), 1 );
		inline uint32_t headAngles( uint32_t v ) {
			v ^= 0x8A941444;
			v = Rotl32( v, 15 );
			v ^= 0x8BCE63ED;
			v += 0xE0924B4E;
			v = Rotl32( v, 1 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 31 ) + 0x1F6DB4B2 ) ^ 0x8BCE63ED ), 17 ) ^ 0x8A941444 );
		inline uint32_t headAngles_Encrypt( uint32_t v ) {
			v = Rotl32( v, 31 );
			v += 0x1F6DB4B2;
			v ^= 0x8BCE63ED;
			v = Rotl32( v, 17 );
			v ^= 0x8A941444;
			return v;
		}
		// +0x78, 0 now
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0x8A941444 ), 15 ) ^ 0x8BCE63ED ) + 0xE0924B4E ), 1 );
		inline uint32_t headAngles_y( uint32_t v ) {
			v ^= 0x8A941444;
			v = Rotl32( v, 15 );
			v ^= 0x8BCE63ED;
			v += 0xE0924B4E;
			v = Rotl32( v, 1 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 31 ) + 0x1F6DB4B2 ) ^ 0x8BCE63ED ), 17 ) ^ 0x8A941444 );
		inline uint32_t headAngles_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 31 );
			v += 0x1F6DB4B2;
			v ^= 0x8BCE63ED;
			v = Rotl32( v, 17 );
			v ^= 0x8A941444;
			return v;
		}
		// +0x7c, 0 now
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] ^ 0x8A941444 ), 15 ) ^ 0x8BCE63ED ) + 0xE0924B4E ), 1 );
		inline uint32_t headAngles_z( uint32_t v ) {
			v ^= 0x8A941444;
			v = Rotl32( v, 15 );
			v ^= 0x8BCE63ED;
			v += 0xE0924B4E;
			v = Rotl32( v, 1 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 31 ) + 0x1F6DB4B2 ) ^ 0x8BCE63ED ), 17 ) ^ 0x8A941444 );
		inline uint32_t headAngles_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 31 );
			v += 0x1F6DB4B2;
			v ^= 0x8BCE63ED;
			v = Rotl32( v, 17 );
			v ^= 0x8A941444;
			return v;
		}
		// +0x88, 0 now
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0x45351BC2 ) ^ 0x90C1A693 ) + 0x4F3FC185 ), 24 );
		inline uint32_t recoilAngles( uint32_t v ) {
			v += 0x45351BC2;
			v ^= 0x90C1A693;
			v += 0x4F3FC185;
			v = Rotl32( v, 24 );
			return v;
		}
		// values[ i ] = ( ( ( Rol32( values[ i ], 8 ) + 0xB0C03E7B ) ^ 0x90C1A693 ) + 0xBACAE43E );
		inline uint32_t recoilAngles_Encrypt( uint32_t v ) {
			v = Rotl32( v, 8 );
			v += 0xB0C03E7B;
			v ^= 0x90C1A693;
			v += 0xBACAE43E;
			return v;
		}
		// +0x8c, 0 now
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0x45351BC2 ) ^ 0x90C1A693 ) + 0x4F3FC185 ), 24 );
		inline uint32_t recoilAngles_y( uint32_t v ) {
			v += 0x45351BC2;
			v ^= 0x90C1A693;
			v += 0x4F3FC185;
			v = Rotl32( v, 24 );
			return v;
		}
		// values[ i ] = ( ( ( Rol32( values[ i ], 8 ) + 0xB0C03E7B ) ^ 0x90C1A693 ) + 0xBACAE43E );
		inline uint32_t recoilAngles_y_Encrypt( uint32_t v ) {
			v = Rotl32( v, 8 );
			v += 0xB0C03E7B;
			v ^= 0x90C1A693;
			v += 0xBACAE43E;
			return v;
		}
		// +0x90, 0 now
		// values[ i ] = Rol32( ( ( ( values[ i ] + 0x45351BC2 ) ^ 0x90C1A693 ) + 0x4F3FC185 ), 24 );
		inline uint32_t recoilAngles_z( uint32_t v ) {
			v += 0x45351BC2;
			v ^= 0x90C1A693;
			v += 0x4F3FC185;
			v = Rotl32( v, 24 );
			return v;
		}
		// values[ i ] = ( ( ( Rol32( values[ i ], 8 ) + 0xB0C03E7B ) ^ 0x90C1A693 ) + 0xBACAE43E );
		inline uint32_t recoilAngles_z_Encrypt( uint32_t v ) {
			v = Rotl32( v, 8 );
			v += 0xB0C03E7B;
			v ^= 0x90C1A693;
			v += 0xBACAE43E;
			return v;
		}
		// +0x94, 0 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xCA90957B ), 5 ) ^ 0xB72B2E12 );
		inline uint32_t headRotation( uint32_t v ) {
			v ^= 0xCA90957B;
			v = Rotl32( v, 5 );
			v ^= 0xB72B2E12;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB72B2E12 ), 27 ) ^ 0xCA90957B );
		inline uint32_t headRotation_Encrypt( uint32_t v ) {
			v ^= 0xB72B2E12;
			v = Rotl32( v, 27 );
			v ^= 0xCA90957B;
			return v;
		}
		// +0x98, 0 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xCA90957B ), 5 ) ^ 0xB72B2E12 );
		inline uint32_t headRotation_y( uint32_t v ) {
			v ^= 0xCA90957B;
			v = Rotl32( v, 5 );
			v ^= 0xB72B2E12;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB72B2E12 ), 27 ) ^ 0xCA90957B );
		inline uint32_t headRotation_y_Encrypt( uint32_t v ) {
			v ^= 0xB72B2E12;
			v = Rotl32( v, 27 );
			v ^= 0xCA90957B;
			return v;
		}
		// +0x9c, 0 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xCA90957B ), 5 ) ^ 0xB72B2E12 );
		inline uint32_t headRotation_z( uint32_t v ) {
			v ^= 0xCA90957B;
			v = Rotl32( v, 5 );
			v ^= 0xB72B2E12;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB72B2E12 ), 27 ) ^ 0xCA90957B );
		inline uint32_t headRotation_z_Encrypt( uint32_t v ) {
			v ^= 0xB72B2E12;
			v = Rotl32( v, 27 );
			v ^= 0xCA90957B;
			return v;
		}
		// +0xa0, 1 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xCA90957B ), 5 ) ^ 0xB72B2E12 );
		inline uint32_t headRotation_w( uint32_t v ) {
			v ^= 0xCA90957B;
			v = Rotl32( v, 5 );
			v ^= 0xB72B2E12;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0xB72B2E12 ), 27 ) ^ 0xCA90957B );
		inline uint32_t headRotation_w_Encrypt( uint32_t v ) {
			v ^= 0xB72B2E12;
			v = Rotl32( v, 27 );
			v ^= 0xCA90957B;
			return v;
		}
		// +0xa8, 0.00604712 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x70CA1ABA ), 13 ) + 0xE0062945 );
		inline uint32_t bodyRotation( uint32_t v ) {
			v ^= 0x70CA1ABA;
			v = Rotl32( v, 13 );
			v += 0xE0062945;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x1FF9D6BB ), 19 ) ^ 0x70CA1ABA );
		inline uint32_t bodyRotation_Encrypt( uint32_t v ) {
			v += 0x1FF9D6BB;
			v = Rotl32( v, 19 );
			v ^= 0x70CA1ABA;
			return v;
		}
		// +0xac, 0.275118 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x70CA1ABA ), 13 ) + 0xE0062945 );
		inline uint32_t bodyRotation_y( uint32_t v ) {
			v ^= 0x70CA1ABA;
			v = Rotl32( v, 13 );
			v += 0xE0062945;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x1FF9D6BB ), 19 ) ^ 0x70CA1ABA );
		inline uint32_t bodyRotation_y_Encrypt( uint32_t v ) {
			v += 0x1FF9D6BB;
			v = Rotl32( v, 19 );
			v ^= 0x70CA1ABA;
			return v;
		}
		// +0xb0, -0.00173049 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x70CA1ABA ), 13 ) + 0xE0062945 );
		inline uint32_t bodyRotation_z( uint32_t v ) {
			v ^= 0x70CA1ABA;
			v = Rotl32( v, 13 );
			v += 0xE0062945;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x1FF9D6BB ), 19 ) ^ 0x70CA1ABA );
		inline uint32_t bodyRotation_z_Encrypt( uint32_t v ) {
			v += 0x1FF9D6BB;
			v = Rotl32( v, 19 );
			v ^= 0x70CA1ABA;
			return v;
		}
		// +0xb4, 0.96139 now
		// values[ i ] = ( Rol32( ( values[ i ] ^ 0x70CA1ABA ), 13 ) + 0xE0062945 );
		inline uint32_t bodyRotation_w( uint32_t v ) {
			v ^= 0x70CA1ABA;
			v = Rotl32( v, 13 );
			v += 0xE0062945;
			return v;
		}
		// values[ i ] = ( Rol32( ( values[ i ] + 0x1FF9D6BB ), 19 ) ^ 0x70CA1ABA );
		inline uint32_t bodyRotation_w_Encrypt( uint32_t v ) {
			v += 0x1FF9D6BB;
			v = Rotl32( v, 19 );
			v ^= 0x70CA1ABA;
			return v;
		}
	}

	namespace ItemContainer {
		// +0x34, 4 now
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 25 ) ^ 0xF1B6A90D ) + 0x60DBE092 ) ^ 0x75962511 ), 13 );
		inline uint32_t capacity( uint32_t v ) {
			v = Rotl32( v, 25 );
			v ^= 0xF1B6A90D;
			v += 0x60DBE092;
			v ^= 0x75962511;
			v = Rotl32( v, 13 );
			return v;
		}
		// values[ i ] = Rol32( ( ( ( Rol32( values[ i ], 19 ) ^ 0x75962511 ) + 0x9F241F6E ) ^ 0xF1B6A90D ), 7 );
		inline uint32_t capacity_Encrypt( uint32_t v ) {
			v = Rotl32( v, 19 );
			v ^= 0x75962511;
			v += 0x9F241F6E;
			v ^= 0xF1B6A90D;
			v = Rotl32( v, 7 );
			return v;
		}
	}

	namespace HeldEntity {
		// +0x278, empty on every object read
		// value = Rol64( ( Rol64( ( value + 0x21471BE7D7C15CF5 ), 13 ) ^ 0x60D4FE80C40CD796 ), 62 );
		inline uint64_t viewModel( uint64_t v ) {
			v += 0x21471BE7D7C15CF5;
			v = Rotl64( v, 13 );
			v ^= 0x60D4FE80C40CD796;
			v = Rotl64( v, 62 );
			return v;
		}
		// value = ( Rol64( ( Rol64( value, 2 ) ^ 0x60D4FE80C40CD796 ), 51 ) + 0xDEB8E418283EA30B );
		inline uint64_t viewModel_Encrypt( uint64_t v ) {
			v = Rotl64( v, 2 );
			v ^= 0x60D4FE80C40CD796;
			v = Rotl64( v, 51 );
			v += 0xDEB8E418283EA30B;
			return v;
		}
		// +0x2a0, empty on every object read
		// value = ( Rol64( ( Rol64( value, 2 ) + 0xD8EE077F970E548C ), 49 ) + 0xC3D8C2A00098DA68 );
		inline uint64_t ownerItemUID( uint64_t v ) {
			v = Rotl64( v, 2 );
			v += 0xD8EE077F970E548C;
			v = Rotl64( v, 49 );
			v += 0xC3D8C2A00098DA68;
			return v;
		}
		// value = Rol64( ( Rol64( ( value + 0x3C273D5FFF672598 ), 15 ) + 0x2711F88068F1AB74 ), 62 );
		inline uint64_t ownerItemUID_Encrypt( uint64_t v ) {
			v += 0x3C273D5FFF672598;
			v = Rotl64( v, 15 );
			v += 0x2711F88068F1AB74;
			v = Rotl64( v, 62 );
			return v;
		}
	}

	namespace BasePlayer {
		// +0x310, handle
		// value = ( ( ( value + 0xA09161685B57EDA2 ) ^ 0xF79C65366F4F99EB ) + 0x9501B30976192E21 );
		inline uint64_t inventory( uint64_t v ) {
			v += 0xA09161685B57EDA2;
			v ^= 0xF79C65366F4F99EB;
			v += 0x9501B30976192E21;
			return v;
		}
		// value = ( ( ( value + 0x6AFE4CF689E6D1DF ) ^ 0xF79C65366F4F99EB ) + 0x5F6E9E97A4A8125E );
		inline uint64_t inventory_Encrypt( uint64_t v ) {
			v += 0x6AFE4CF689E6D1DF;
			v ^= 0xF79C65366F4F99EB;
			v += 0x5F6E9E97A4A8125E;
			return v;
		}
		// +0x348, handle
		// value = ( ( ( ( value ^ 0x96CFD1B834603E25 ) + 0x251A002EE85861F9 ) ^ 0x965F2C02B949DFE7 ) + 0xC68A757E91568DCD );
		inline uint64_t input( uint64_t v ) {
			v ^= 0x96CFD1B834603E25;
			v += 0x251A002EE85861F9;
			v ^= 0x965F2C02B949DFE7;
			v += 0xC68A757E91568DCD;
			return v;
		}
		// value = ( ( ( ( value + 0x39758A816EA97233 ) ^ 0x965F2C02B949DFE7 ) + 0xDAE5FFD117A79E07 ) ^ 0x96CFD1B834603E25 );
		inline uint64_t input_Encrypt( uint64_t v ) {
			v += 0x39758A816EA97233;
			v ^= 0x965F2C02B949DFE7;
			v += 0xDAE5FFD117A79E07;
			v ^= 0x96CFD1B834603E25;
			return v;
		}
		// +0x3a8, handle
		// value = Rol64( ( ( value + 0x53736535563D425A ) ^ 0x4DD2524AFCF174F8 ), 58 );
		inline uint64_t _displayName( uint64_t v ) {
			v += 0x53736535563D425A;
			v ^= 0x4DD2524AFCF174F8;
			v = Rotl64( v, 58 );
			return v;
		}
		// value = ( ( Rol64( value, 6 ) ^ 0x4DD2524AFCF174F8 ) + 0xAC8C9ACAA9C2BDA6 );
		inline uint64_t _displayName_Encrypt( uint64_t v ) {
			v = Rotl64( v, 6 );
			v ^= 0x4DD2524AFCF174F8;
			v += 0xAC8C9ACAA9C2BDA6;
			return v;
		}
		// +0x458, handle
		// value = ( Rol64( ( Rol64( value, 51 ) + 0xFE1357E1E6BAFA5B ), 49 ) + 0xBC0DD5757C8D1801 );
		inline uint64_t lastSentTick( uint64_t v ) {
			v = Rotl64( v, 51 );
			v += 0xFE1357E1E6BAFA5B;
			v = Rotl64( v, 49 );
			v += 0xBC0DD5757C8D1801;
			return v;
		}
		// value = Rol64( ( Rol64( ( value + 0x43F22A8A8372E7FF ), 15 ) + 0x1ECA81E194505A5 ), 13 );
		inline uint64_t lastSentTick_Encrypt( uint64_t v ) {
			v += 0x43F22A8A8372E7FF;
			v = Rotl64( v, 15 );
			v += 0x1ECA81E194505A5;
			v = Rotl64( v, 13 );
			return v;
		}
		// +0x4a0, handle
		// value = Rol64( ( Rol64( ( value ^ 0xB9E1C056A4AD55FC ), 45 ) + 0x927044F277385E3 ), 59 );
		inline uint64_t playerModel( uint64_t v ) {
			v ^= 0xB9E1C056A4AD55FC;
			v = Rotl64( v, 45 );
			v += 0x927044F277385E3;
			v = Rotl64( v, 59 );
			return v;
		}
		// value = ( Rol64( ( Rol64( value, 5 ) + 0xF6D8FBB0D88C7A1D ), 19 ) ^ 0xB9E1C056A4AD55FC );
		inline uint64_t playerModel_Encrypt( uint64_t v ) {
			v = Rotl64( v, 5 );
			v += 0xF6D8FBB0D88C7A1D;
			v = Rotl64( v, 19 );
			v ^= 0xB9E1C056A4AD55FC;
			return v;
		}
		// +0x530, id
		// value = ( Rol64( ( Rol64( ( value ^ 0x2B60D355BA41B3FA ), 56 ) + 0xF36173FD0790201E ), 17 ) ^ 0x40CCEF2FAAE476E3 );
		inline uint64_t userID( uint64_t v ) {
			v ^= 0x2B60D355BA41B3FA;
			v = Rotl64( v, 56 );
			v += 0xF36173FD0790201E;
			v = Rotl64( v, 17 );
			v ^= 0x40CCEF2FAAE476E3;
			return v;
		}
		// value = ( Rol64( ( Rol64( ( value ^ 0x40CCEF2FAAE476E3 ), 47 ) + 0xC9E8C02F86FDFE2 ), 8 ) ^ 0x2B60D355BA41B3FA );
		inline uint64_t userID_Encrypt( uint64_t v ) {
			v ^= 0x40CCEF2FAAE476E3;
			v = Rotl64( v, 47 );
			v += 0xC9E8C02F86FDFE2;
			v = Rotl64( v, 8 );
			v ^= 0x2B60D355BA41B3FA;
			return v;
		}
		// +0x690, handle
		// value = ( ( ( Rol64( ( value ^ 0x9BEC2CF872B3D419 ), 43 ) + 0xDAD50EF0690C18B ) ^ 0x3E2AFB097D48123D ) + 0x7B2E89ED5DADD10A );
		inline uint64_t modelState( uint64_t v ) {
			v ^= 0x9BEC2CF872B3D419;
			v = Rotl64( v, 43 );
			v += 0xDAD50EF0690C18B;
			v ^= 0x3E2AFB097D48123D;
			v += 0x7B2E89ED5DADD10A;
			return v;
		}
		// value = ( Rol64( ( ( ( value + 0x84D17612A2522EF6 ) ^ 0x3E2AFB097D48123D ) + 0xF252AF10F96F3E75 ), 21 ) ^ 0x9BEC2CF872B3D419 );
		inline uint64_t modelState_Encrypt( uint64_t v ) {
			v += 0x84D17612A2522EF6;
			v ^= 0x3E2AFB097D48123D;
			v += 0xF252AF10F96F3E75;
			v = Rotl64( v, 21 );
			v ^= 0x9BEC2CF872B3D419;
			return v;
		}
		// +0x718, empty on every object read
		// value = ( ( Rol64( value, 26 ) ^ 0x21304900DA50BB10 ) + 0x3C97102BDA9CB117 );
		inline uint64_t clientTeam( uint64_t v ) {
			v = Rotl64( v, 26 );
			v ^= 0x21304900DA50BB10;
			v += 0x3C97102BDA9CB117;
			return v;
		}
		// value = Rol64( ( ( value + 0xC368EFD425634EE9 ) ^ 0x21304900DA50BB10 ), 38 );
		inline uint64_t clientTeam_Encrypt( uint64_t v ) {
			v += 0xC368EFD425634EE9;
			v ^= 0x21304900DA50BB10;
			v = Rotl64( v, 38 );
			return v;
		}
		// +0x800, handle
		// value = ( ( ( value ^ 0x10F4909EDB2D47BC ) + 0xFF8DC6C057ED19DF ) ^ 0x620CD836DD4F5ED2 );
		inline uint64_t UserIDString( uint64_t v ) {
			v ^= 0x10F4909EDB2D47BC;
			v += 0xFF8DC6C057ED19DF;
			v ^= 0x620CD836DD4F5ED2;
			return v;
		}
		// value = ( ( ( value ^ 0x620CD836DD4F5ED2 ) + 0x72393FA812E621 ) ^ 0x10F4909EDB2D47BC );
		inline uint64_t UserIDString_Encrypt( uint64_t v ) {
			v ^= 0x620CD836DD4F5ED2;
			v += 0x72393FA812E621;
			v ^= 0x10F4909EDB2D47BC;
			return v;
		}
		// +0x810, handle
		// value = Rol64( ( ( Rol64( ( value ^ 0x36C214ECF0F55FFB ), 57 ) ^ 0xC435009AF5D445BD ) + 0xB818C6C4B230F3F4 ), 53 );
		inline uint64_t movement( uint64_t v ) {
			v ^= 0x36C214ECF0F55FFB;
			v = Rotl64( v, 57 );
			v ^= 0xC435009AF5D445BD;
			v += 0xB818C6C4B230F3F4;
			v = Rotl64( v, 53 );
			return v;
		}
		// value = ( Rol64( ( ( Rol64( value, 11 ) + 0x47E7393B4DCF0C0C ) ^ 0xC435009AF5D445BD ), 7 ) ^ 0x36C214ECF0F55FFB );
		inline uint64_t movement_Encrypt( uint64_t v ) {
			v = Rotl64( v, 11 );
			v += 0x47E7393B4DCF0C0C;
			v ^= 0xC435009AF5D445BD;
			v = Rotl64( v, 7 );
			v ^= 0x36C214ECF0F55FFB;
			return v;
		}
		// +0x850, id
		// value = ( Rol64( ( ( value + 0x71D1F75D020CEC6B ) ^ 0xB81660994A82EC13 ), 57 ) ^ 0x397660A5B27DD803 );
		inline uint64_t clActiveItem( uint64_t v ) {
			v += 0x71D1F75D020CEC6B;
			v ^= 0xB81660994A82EC13;
			v = Rotl64( v, 57 );
			v ^= 0x397660A5B27DD803;
			return v;
		}
		// value = ( ( Rol64( ( value ^ 0x397660A5B27DD803 ), 7 ) ^ 0xB81660994A82EC13 ) + 0x8E2E08A2FDF31395 );
		inline uint64_t clActiveItem_Encrypt( uint64_t v ) {
			v ^= 0x397660A5B27DD803;
			v = Rotl64( v, 7 );
			v ^= 0xB81660994A82EC13;
			v += 0x8E2E08A2FDF31395;
			return v;
		}
		// +0x878, handle
		// value = Rol64( ( Rol64( value, 56 ) + 0xFA9968CB82B1C88B ), 34 );
		inline uint64_t eyes( uint64_t v ) {
			v = Rotl64( v, 56 );
			v += 0xFA9968CB82B1C88B;
			v = Rotl64( v, 34 );
			return v;
		}
		// value = Rol64( ( Rol64( value, 30 ) + 0x56697347D4E3775 ), 8 );
		inline uint64_t eyes_Encrypt( uint64_t v ) {
			v = Rotl64( v, 30 );
			v += 0x56697347D4E3775;
			v = Rotl64( v, 8 );
			return v;
		}
	}

	namespace WorldItem {
		// +0x208, empty on every object read
		// value = Rol64( ( Rol64( ( value + 0xA5F98BDB02CB5D71 ), 5 ) + 0x68E677A093909116 ), 42 );
		inline uint64_t item( uint64_t v ) {
			v += 0xA5F98BDB02CB5D71;
			v = Rotl64( v, 5 );
			v += 0x68E677A093909116;
			v = Rotl64( v, 42 );
			return v;
		}
		// value = ( Rol64( ( Rol64( value, 22 ) + 0x9719885F6C6F6EEA ), 59 ) + 0x5A067424FD34A28F );
		inline uint64_t item_Encrypt( uint64_t v ) {
			v = Rotl64( v, 22 );
			v += 0x9719885F6C6F6EEA;
			v = Rotl64( v, 59 );
			v += 0x5A067424FD34A28F;
			return v;
		}
	}

	namespace DroppedItemContainer {
		// +0x2e0, id
		// value = Rol64( ( ( ( value + 0xBA38A8C01AF1204E ) ^ 0x1E439F0AD47E4C51 ) + 0xDCFBEC2BD08ED400 ), 49 );
		inline uint64_t playerSteamID( uint64_t v ) {
			v += 0xBA38A8C01AF1204E;
			v ^= 0x1E439F0AD47E4C51;
			v += 0xDCFBEC2BD08ED400;
			v = Rotl64( v, 49 );
			return v;
		}
		// value = ( ( ( Rol64( value, 15 ) + 0x230413D42F712C00 ) ^ 0x1E439F0AD47E4C51 ) + 0x45C7573FE50EDFB2 );
		inline uint64_t playerSteamID_Encrypt( uint64_t v ) {
			v = Rotl64( v, 15 );
			v += 0x230413D42F712C00;
			v ^= 0x1E439F0AD47E4C51;
			v += 0x45C7573FE50EDFB2;
			return v;
		}
		// +0x2f8, empty on every object read
		// value = ( ( Rol64( ( Rol64( value, 47 ) + 0xBD2324D78ACA2F04 ), 56 ) ^ 0xB890E363B97C3C19 ) + 0xBD67E0D92F6C0CC0 );
		inline uint64_t _playerName( uint64_t v ) {
			v = Rotl64( v, 47 );
			v += 0xBD2324D78ACA2F04;
			v = Rotl64( v, 56 );
			v ^= 0xB890E363B97C3C19;
			v += 0xBD67E0D92F6C0CC0;
			return v;
		}
		// value = Rol64( ( Rol64( ( ( value + 0x42981F26D093F340 ) ^ 0xB890E363B97C3C19 ), 8 ) + 0x42DCDB287535D0FC ), 17 );
		inline uint64_t _playerName_Encrypt( uint64_t v ) {
			v += 0x42981F26D093F340;
			v ^= 0xB890E363B97C3C19;
			v = Rotl64( v, 8 );
			v += 0x42DCDB287535D0FC;
			v = Rotl64( v, 17 );
			return v;
		}
	}

	namespace LocalPlayer_Static {
		// +0x30, handle
		// value = Rol64( ( Rol64( ( ( value ^ 0xA8B4EC94089DC5A7 ) + 0xAB04DFD01A5A1A0E ), 9 ) + 0x5CBF8BFA848F6BEF ), 55 );
		inline uint64_t Entity( uint64_t v ) {
			v ^= 0xA8B4EC94089DC5A7;
			v += 0xAB04DFD01A5A1A0E;
			v = Rotl64( v, 9 );
			v += 0x5CBF8BFA848F6BEF;
			v = Rotl64( v, 55 );
			return v;
		}
		// value = ( ( Rol64( ( Rol64( value, 9 ) + 0xA34074057B709411 ), 55 ) + 0x54FB202FE5A5E5F2 ) ^ 0xA8B4EC94089DC5A7 );
		inline uint64_t Entity_Encrypt( uint64_t v ) {
			v = Rotl64( v, 9 );
			v += 0xA34074057B709411;
			v = Rotl64( v, 55 );
			v += 0x54FB202FE5A5E5F2;
			v ^= 0xA8B4EC94089DC5A7;
			return v;
		}
	}

	namespace LootableCorpse {
		// +0x300, empty on every object read
		// value = Rol64( ( ( Rol64( ( value ^ 0xC7E48D843A17AAA1 ), 62 ) ^ 0x7B2DC78C33B2645A ) + 0xA4A5AB84512C0B1F ), 61 );
		inline uint64_t playerSteamID( uint64_t v ) {
			v ^= 0xC7E48D843A17AAA1;
			v = Rotl64( v, 62 );
			v ^= 0x7B2DC78C33B2645A;
			v += 0xA4A5AB84512C0B1F;
			v = Rotl64( v, 61 );
			return v;
		}
		// value = ( Rol64( ( ( Rol64( value, 3 ) + 0x5B5A547BAED3F4E1 ) ^ 0x7B2DC78C33B2645A ), 2 ) ^ 0xC7E48D843A17AAA1 );
		inline uint64_t playerSteamID_Encrypt( uint64_t v ) {
			v = Rotl64( v, 3 );
			v += 0x5B5A547BAED3F4E1;
			v ^= 0x7B2DC78C33B2645A;
			v = Rotl64( v, 2 );
			v ^= 0xC7E48D843A17AAA1;
			return v;
		}
		// +0x330, empty on every object read
		// value = Rol64( ( ( value + 0x574760E94416C853 ) ^ 0x55AA4252F1952CD2 ), 35 );
		inline uint64_t _playerName( uint64_t v ) {
			v += 0x574760E94416C853;
			v ^= 0x55AA4252F1952CD2;
			v = Rotl64( v, 35 );
			return v;
		}
		// value = ( ( Rol64( value, 29 ) ^ 0x55AA4252F1952CD2 ) + 0xA8B89F16BBE937AD );
		inline uint64_t _playerName_Encrypt( uint64_t v ) {
			v = Rotl64( v, 29 );
			v ^= 0x55AA4252F1952CD2;
			v += 0xA8B89F16BBE937AD;
			return v;
		}
	}

	namespace BaseViewModel_Static {
		// +0x18, handle
		// value = ( ( ( ( value ^ 0x7A147D4ED8CC1B19 ) + 0x724728795D823CA3 ) ^ 0x4F8FEF272AFF88EA ) + 0xFCCEBA2E21BC7F40 );
		inline uint64_t instances( uint64_t v ) {
			v ^= 0x7A147D4ED8CC1B19;
			v += 0x724728795D823CA3;
			v ^= 0x4F8FEF272AFF88EA;
			v += 0xFCCEBA2E21BC7F40;
			return v;
		}
		// value = ( ( ( ( value + 0x33145D1DE4380C0 ) ^ 0x4F8FEF272AFF88EA ) + 0x8DB8D786A27DC35D ) ^ 0x7A147D4ED8CC1B19 );
		inline uint64_t instances_Encrypt( uint64_t v ) {
			v += 0x33145D1DE4380C0;
			v ^= 0x4F8FEF272AFF88EA;
			v += 0x8DB8D786A27DC35D;
			v ^= 0x7A147D4ED8CC1B19;
			return v;
		}
	}

	namespace BaseNetworkable_Static {
		// +0x48, handle
		// value = ( Rol64( ( Rol64( value, 31 ) + 0xF6B9BD823AC2D40B ), 12 ) ^ 0xA8F4B94B05DB9BAA );
		inline uint64_t clientEntities( uint64_t v ) {
			v = Rotl64( v, 31 );
			v += 0xF6B9BD823AC2D40B;
			v = Rotl64( v, 12 );
			v ^= 0xA8F4B94B05DB9BAA;
			return v;
		}
		// value = Rol64( ( Rol64( ( value ^ 0xA8F4B94B05DB9BAA ), 52 ) + 0x946427DC53D2BF5 ), 33 );
		inline uint64_t clientEntities_Encrypt( uint64_t v ) {
			v ^= 0xA8F4B94B05DB9BAA;
			v = Rotl64( v, 52 );
			v += 0x946427DC53D2BF5;
			v = Rotl64( v, 33 );
			return v;
		}
	}

	namespace PlayerWalkMovement {
		// +0x90, handle
		// value = Rol64( ( ( value ^ 0x7ADE75C8D28BB37 ) + 0x49F3C60BA7E59E8A ), 26 );
		inline uint64_t capsule( uint64_t v ) {
			v ^= 0x7ADE75C8D28BB37;
			v += 0x49F3C60BA7E59E8A;
			v = Rotl64( v, 26 );
			return v;
		}
		// value = ( ( Rol64( value, 38 ) + 0xB60C39F4581A6176 ) ^ 0x7ADE75C8D28BB37 );
		inline uint64_t capsule_Encrypt( uint64_t v ) {
			v = Rotl64( v, 38 );
			v += 0xB60C39F4581A6176;
			v ^= 0x7ADE75C8D28BB37;
			return v;
		}
	}

	namespace PlayerInventory {
		// +0x30, handle
		// value = ( Rol64( ( Rol64( value, 29 ) + 0xA151EEF00AE5E45D ), 51 ) + 0xFB2DAE49B0FCF96 );
		inline uint64_t containerBelt( uint64_t v ) {
			v = Rotl64( v, 29 );
			v += 0xA151EEF00AE5E45D;
			v = Rotl64( v, 51 );
			v += 0xFB2DAE49B0FCF96;
			return v;
		}
		// value = Rol64( ( Rol64( ( value + 0xF04D251B64F0306A ), 13 ) + 0x5EAE110FF51A1BA3 ), 35 );
		inline uint64_t containerBelt_Encrypt( uint64_t v ) {
			v += 0xF04D251B64F0306A;
			v = Rotl64( v, 13 );
			v += 0x5EAE110FF51A1BA3;
			v = Rotl64( v, 35 );
			return v;
		}
		// +0x38, handle
		// value = Rol64( ( Rol64( ( value + 0x5460B9C8E22A651C ), 41 ) + 0xD22E3C3CB1182775 ), 28 );
		inline uint64_t containerMain( uint64_t v ) {
			v += 0x5460B9C8E22A651C;
			v = Rotl64( v, 41 );
			v += 0xD22E3C3CB1182775;
			v = Rotl64( v, 28 );
			return v;
		}
		// value = ( Rol64( ( Rol64( value, 36 ) + 0x2DD1C3C34EE7D88B ), 23 ) + 0xAB9F46371DD59AE4 );
		inline uint64_t containerMain_Encrypt( uint64_t v ) {
			v = Rotl64( v, 36 );
			v += 0x2DD1C3C34EE7D88B;
			v = Rotl64( v, 23 );
			v += 0xAB9F46371DD59AE4;
			return v;
		}
		// +0x58, handle
		// value = Rol64( ( ( Rol64( value, 31 ) ^ 0x9F75BDF512002A0D ) + 0x40547EAC15BE579C ), 12 );
		inline uint64_t containerWear( uint64_t v ) {
			v = Rotl64( v, 31 );
			v ^= 0x9F75BDF512002A0D;
			v += 0x40547EAC15BE579C;
			v = Rotl64( v, 12 );
			return v;
		}
		// value = Rol64( ( ( Rol64( value, 52 ) + 0xBFAB8153EA41A864 ) ^ 0x9F75BDF512002A0D ), 33 );
		inline uint64_t containerWear_Encrypt( uint64_t v ) {
			v = Rotl64( v, 52 );
			v += 0xBFAB8153EA41A864;
			v ^= 0x9F75BDF512002A0D;
			v = Rotl64( v, 33 );
			return v;
		}
	}

	namespace Item {
		// +0x38, id
		// value = Rol64( ( ( Rol64( value, 40 ) ^ 0x3D735D440C0E781 ) + 0xA139E733BDE1B501 ), 22 );
		inline uint64_t uid( uint64_t v ) {
			v = Rotl64( v, 40 );
			v ^= 0x3D735D440C0E781;
			v += 0xA139E733BDE1B501;
			v = Rotl64( v, 22 );
			return v;
		}
		// value = Rol64( ( ( Rol64( value, 42 ) + 0x5EC618CC421E4AFF ) ^ 0x3D735D440C0E781 ), 24 );
		inline uint64_t uid_Encrypt( uint64_t v ) {
			v = Rotl64( v, 42 );
			v += 0x5EC618CC421E4AFF;
			v ^= 0x3D735D440C0E781;
			v = Rotl64( v, 24 );
			return v;
		}
		// +0xb8, empty on every object read
		// value = ( Rol64( ( Rol64( value, 45 ) ^ 0x9B846A87866F1DC8 ), 40 ) + 0x769D3B43EAF92BBC );
		inline uint64_t skin( uint64_t v ) {
			v = Rotl64( v, 45 );
			v ^= 0x9B846A87866F1DC8;
			v = Rotl64( v, 40 );
			v += 0x769D3B43EAF92BBC;
			return v;
		}
		// value = Rol64( ( Rol64( ( value + 0x8962C4BC1506D444 ), 24 ) ^ 0x9B846A87866F1DC8 ), 19 );
		inline uint64_t skin_Encrypt( uint64_t v ) {
			v += 0x8962C4BC1506D444;
			v = Rotl64( v, 24 );
			v ^= 0x9B846A87866F1DC8;
			v = Rotl64( v, 19 );
			return v;
		}
		// +0xe0, handle
		// value = ( ( ( Rol64( value, 47 ) ^ 0xB363569D620FABDC ) + 0xD6882C0F48A14DF2 ) ^ 0x4A5B01F48402E0F7 );
		inline uint64_t info( uint64_t v ) {
			v = Rotl64( v, 47 );
			v ^= 0xB363569D620FABDC;
			v += 0xD6882C0F48A14DF2;
			v ^= 0x4A5B01F48402E0F7;
			return v;
		}
		// value = Rol64( ( ( ( value ^ 0x4A5B01F48402E0F7 ) + 0x2977D3F0B75EB20E ) ^ 0xB363569D620FABDC ), 17 );
		inline uint64_t info_Encrypt( uint64_t v ) {
			v ^= 0x4A5B01F48402E0F7;
			v += 0x2977D3F0B75EB20E;
			v ^= 0xB363569D620FABDC;
			v = Rotl64( v, 17 );
			return v;
		}
	}

	namespace BaseNetworkable_EntityRealm {
		// +0x18, handle
		// value = Rol64( ( ( ( ( value + 0x8E0087B77AD3E348 ) ^ 0xB8EE2CA2B91899A3 ) + 0x66A4070AF853CB43 ) ^ 0x52EE6856CA2CD1E7 ), 16 );
		inline uint64_t entityList( uint64_t v ) {
			v += 0x8E0087B77AD3E348;
			v ^= 0xB8EE2CA2B91899A3;
			v += 0x66A4070AF853CB43;
			v ^= 0x52EE6856CA2CD1E7;
			v = Rotl64( v, 16 );
			return v;
		}
		// value = ( ( ( ( Rol64( value, 48 ) ^ 0x52EE6856CA2CD1E7 ) + 0x995BF8F507AC34BD ) ^ 0xB8EE2CA2B91899A3 ) + 0x71FF7848852C1CB8 );
		inline uint64_t entityList_Encrypt( uint64_t v ) {
			v = Rotl64( v, 48 );
			v ^= 0x52EE6856CA2CD1E7;
			v += 0x995BF8F507AC34BD;
			v ^= 0xB8EE2CA2B91899A3;
			v += 0x71FF7848852C1CB8;
			return v;
		}
	}

	namespace ItemContainer {
		// +0x70, handle
		// value = ( Rol64( ( value + 0x1FCB9B02CA533678 ), 8 ) + 0xC3D6B304213DB145 );
		inline uint64_t itemList( uint64_t v ) {
			v += 0x1FCB9B02CA533678;
			v = Rotl64( v, 8 );
			v += 0xC3D6B304213DB145;
			return v;
		}
		// value = ( Rol64( ( value + 0x3C294CFBDEC24EBB ), 56 ) + 0xE03464FD35ACC988 );
		inline uint64_t itemList_Encrypt( uint64_t v ) {
			v += 0x3C294CFBDEC24EBB;
			v = Rotl64( v, 56 );
			v += 0xE03464FD35ACC988;
			return v;
		}
		// +0x80, id
		// value = Rol64( ( Rol64( ( value + 0xBC5CBAA8A84CC61D ), 1 ) ^ 0xC6E0035A352BA7B4 ), 60 );
		inline uint64_t uid( uint64_t v ) {
			v += 0xBC5CBAA8A84CC61D;
			v = Rotl64( v, 1 );
			v ^= 0xC6E0035A352BA7B4;
			v = Rotl64( v, 60 );
			return v;
		}
		// value = ( Rol64( ( Rol64( value, 4 ) ^ 0xC6E0035A352BA7B4 ), 63 ) + 0x43A3455757B339E3 );
		inline uint64_t uid_Encrypt( uint64_t v ) {
			v = Rotl64( v, 4 );
			v ^= 0xC6E0035A352BA7B4;
			v = Rotl64( v, 63 );
			v += 0x43A3455757B339E3;
			return v;
		}
	}

	namespace BaseNetworkable {
		// +0x20, a uint scrambled inline
		// values[ i ] = Rol32( ( Rol32( ( ( values[ i ] ^ 0xC73279FA ) + 0x28534B40 ), 24 ) ^ 0x51BCAD76 ), 20 );
		inline uint32_t prefabID( uint32_t v ) {
			v ^= 0xC73279FA;
			v += 0x28534B40;
			v = Rotl32( v, 24 );
			v ^= 0x51BCAD76;
			v = Rotl32( v, 20 );
			return v;
		}
		// values[ i ] = ( ( Rol32( ( Rol32( values[ i ], 12 ) ^ 0x51BCAD76 ), 8 ) + 0xD7ACB4C0 ) ^ 0xC73279FA );
		inline uint32_t prefabID_Encrypt( uint32_t v ) {
			v = Rotl32( v, 12 );
			v ^= 0x51BCAD76;
			v = Rotl32( v, 8 );
			v += 0xD7ACB4C0;
			v ^= 0xC73279FA;
			return v;
		}
	}

	namespace PrefabPool {
		// +0x1c, a uint scrambled inline
		// values[ i ] = Rol32( ( ( Rol32( ( values[ i ] + 0x4CAE7CC3 ), 12 ) + 0x21B5125D ) ^ 0xE2F99FD7 ), 16 );
		inline uint32_t prefabID( uint32_t v ) {
			v += 0x4CAE7CC3;
			v = Rotl32( v, 12 );
			v += 0x21B5125D;
			v ^= 0xE2F99FD7;
			v = Rotl32( v, 16 );
			return v;
		}
		// values[ i ] = ( Rol32( ( ( Rol32( values[ i ], 16 ) ^ 0xE2F99FD7 ) + 0xDE4AEDA3 ), 20 ) + 0xB351833D );
		inline uint32_t prefabID_Encrypt( uint32_t v ) {
			v = Rotl32( v, 16 );
			v ^= 0xE2F99FD7;
			v += 0xDE4AEDA3;
			v = Rotl32( v, 20 );
			v += 0xB351833D;
			return v;
		}
	}

	namespace BasePlayer {
		// +0x8b8, stored plain: nothing to decrypt
		inline uint64_t currentTeam( uint64_t v ) { return v; }
		inline uint64_t currentTeam_Encrypt( uint64_t v ) { return v; }
	}

	namespace PrefabPoolSeed {
		// +0x10, checked: the store undoes the read
		// value = Rol64( ( ( Rol64( value, 11 ) ^ 0xA0C0D73816BBFBC3 ) + 0x68666D58A43A88D1 ), 47 );
		inline uint64_t value( uint64_t v ) {
			v = Rotl64( v, 11 );
			v ^= 0xA0C0D73816BBFBC3;
			v += 0x68666D58A43A88D1;
			v = Rotl64( v, 47 );
			return v;
		}
		// value = Rol64( ( ( Rol64( value, 17 ) + 0x979992A75BC5772F ) ^ 0xA0C0D73816BBFBC3 ), 53 );
		inline uint64_t value_Encrypt( uint64_t v ) {
			v = Rotl64( v, 17 );
			v += 0x979992A75BC5772F;
			v ^= 0xA0C0D73816BBFBC3;
			v = Rotl64( v, 53 );
			return v;
		}
	}

	namespace PlayerWalkMovement {
		// +0x12c, a bool scrambled into 16 bits
		inline uint16_t grounded( uint16_t v ) {
			v -= 0x67BC;
			v ^= 0x5780;
			v = Rotl16( v, 2 );
			v ^= 0xBA5A;
			v -= 0x5F5A;
			return v;
		}
		inline uint16_t grounded_Encrypt( uint16_t v ) {
			v += 0x5F5A;
			v ^= 0xBA5A;
			v = Rotl16( v, 14 );
			v ^= 0x5780;
			v += 0x67BC;
			return v;
		}
	}
	namespace PlayerWalkMovement {
		// +0xc0, a bool scrambled into 16 bits
		inline uint16_t jumping( uint16_t v ) {
			v ^= 0xEEBA;
			v -= 0x56CC;
			v ^= 0xF8A5;
			v = Rotl16( v, 11 );
			v -= 0x717F;
			return v;
		}
		inline uint16_t jumping_Encrypt( uint16_t v ) {
			v += 0x717F;
			v = Rotl16( v, 5 );
			v ^= 0xF8A5;
			v += 0x56CC;
			v ^= 0xEEBA;
			return v;
		}
	}
	namespace PlayerWalkMovement {
		// +0x124, a bool scrambled into 16 bits
		inline uint16_t swimming( uint16_t v ) {
			v ^= 0xBFA9;
			v += 0x5E20;
			v = Rotl16( v, 10 );
			v += 0xC34;
			return v;
		}
		inline uint16_t swimming_Encrypt( uint16_t v ) {
			v -= 0xC34;
			v = Rotl16( v, 6 );
			v -= 0x5E20;
			v ^= 0xBFA9;
			return v;
		}
	}
	namespace PlayerWalkMovement {
		// +0xe8, a bool scrambled into 16 bits
		inline uint16_t sprintForced( uint16_t v ) {
			v ^= 0x8F02;
			v -= 0x348F;
			v = Rotl16( v, 7 );
			v ^= 0xD456;
			v -= 0x1785;
			return v;
		}
		inline uint16_t sprintForced_Encrypt( uint16_t v ) {
			v += 0x1785;
			v ^= 0xD456;
			v = Rotl16( v, 9 );
			v += 0x348F;
			v ^= 0x8F02;
			return v;
		}
	}
	namespace PlayerWalkMovement {
		// +0xb8, a bool scrambled into 16 bits
		inline uint16_t flying( uint16_t v ) {
			v = Rotl16( v, 14 );
			v += 0x161D;
			v = Rotl16( v, 1 );
			return v;
		}
		inline uint16_t flying_Encrypt( uint16_t v ) {
			v = Rotl16( v, 15 );
			v -= 0x161D;
			v = Rotl16( v, 2 );
			return v;
		}
	}
	namespace BaseMovement {
		// +0x38, a bool scrambled into 16 bits
		inline uint16_t adminCheat( uint16_t v ) {
			v += 0x2C42;
			v ^= 0x5FA0;
			v = Rotl16( v, 5 );
			v ^= 0xC65F;
			return v;
		}
		inline uint16_t adminCheat_Encrypt( uint16_t v ) {
			v ^= 0xC65F;
			v = Rotl16( v, 11 );
			v ^= 0x5FA0;
			v -= 0x2C42;
			return v;
		}
	}
}
