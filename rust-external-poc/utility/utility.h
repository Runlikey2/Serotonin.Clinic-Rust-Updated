#pragma once

#include <cstdint>
#include <intrin.h>

namespace utility {
	class Mutex {
	public:
		Mutex( char* lock ) : mLock( lock ) {
			while ( true ) {
				if ( *mLock == 0 && __atomic_exchange_n( mLock, 1, __ATOMIC_SEQ_CST ) == 0 ) {
					break;
				}

				_mm_pause();
			}
		}

		~Mutex() {
			*mLock = false;
		}
	private:
		char* mLock;
	};

	inline constexpr uint64_t Hash( const char* str ) {
		uint64_t hash = 0xCBF29CE484222325ull;

		while ( *str ) {
			hash = ( hash ^ uint32_t( ( *str >= 'A' && *str <= 'Z' ) ? *str - ( 'A' - 'a' ) : *str ) ) *
				0x100000001B3ull;
			str++;
		}

		return hash;
	}

	inline consteval uint64_t HashConst( const char* str ) {
		return Hash( str );
	}

	inline constexpr uint64_t HashW( const wchar_t* str ) {
		uint64_t hash = 0xCBF29CE484222325ull;

		while ( *str ) {
			hash = ( hash ^ uint32_t( ( *str >= L'A' && *str <= L'Z' ) ? *str - ( L'A' - L'a' ) : *str ) & 0xFF ) *
				0x100000001B3ull;
			str++;
		}

		return hash;
	}

	inline consteval uint64_t HashWConst( const wchar_t* str ) {
		return HashW( str );
	}
}

#define H( x ) utility::HashConst( x )
#define HW( x ) utility::HashWConst( x )