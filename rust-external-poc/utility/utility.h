#pragma once

#include <cstdint>
#include <intrin.h>
#include <windows.h>

enum TimeUnit {
	microseconds = 10,
	milliseconds = 10000,
	seconds = 10000000
};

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

	typedef struct _KSYSTEM_TIME {
		ULONG LowPart;
		LONG High1Time;
		LONG High2Time;
	} KSYSTEM_TIME, *PK_SYSTEM_TIME;

	typedef struct _KUSER_SHARED_DATA {
		ULONG TickCountLowDeprecated;
		ULONG TickCountMultiplier;
		KSYSTEM_TIME InterruptTime;
		KSYSTEM_TIME SystemTime;
	} KUSER_SHARED_DATA, *PKUSER_SHARED_DATA;

#define KUSER_SHARED_DATA_ADDRESS ( ( PKUSER_SHARED_DATA )0x7FFE0000 )

	template <uint64_t Unit>
	class Timer {
	public:
		Timer() :
			mPreviousTime( GetTime() ) {}

		bool HasElapsed( uint64_t time ) {
			if ( ( ( GetTime() - mPreviousTime ) / Unit ) > time ) {
				mPreviousTime = GetTime();
				return true;
			}

			return false;
		}

		uint64_t GetElapsed() {
			return ( GetTime() - mPreviousTime ) / Unit;
		}

		double GetDeltaTime() {
			uint64_t time = GetTime();
			uint64_t delta = time - mPreviousTime;
			mPreviousTime = time;
			return ( double )delta / Unit;
		}

	private:
		uint64_t GetTime() {
			return ( ( uint64_t )KUSER_SHARED_DATA_ADDRESS->SystemTime.High1Time << 32 ) | KUSER_SHARED_DATA_ADDRESS->SystemTime.LowPart;
		}

		uint64_t mPreviousTime;
	};

#define THREAD_ID *( uint32_t* )( __readgsqword( 0x30 ) + 0x48 )

	template <typename T, int N>
	class ThreadLocalStorage {
	public:
		T* Get() {
			for ( int i = 0; i < N; i++ ) {
				if ( mThreadIDs[ i ] == THREAD_ID ) {
					return &mBuffer[ i ];
				}
			}

			Mutex mutex( &mLock );

			for ( int j = 0; j < N; j++ ) {
				if ( mThreadIDs[ j ] == 0 ) {
					mThreadIDs[ j ] = THREAD_ID;
					mBuffer[ j ] = T();
					return &mBuffer[ j ];
				}
			}

			return nullptr;
		}

	private:
		T mBuffer[ N ];
		uint32_t mThreadIDs[ N ];
		char mLock;
	};

	template <typename T, int N>
	class LIFOQueue {
	public:
		LIFOQueue() : mCount( 0 ) {};

		bool Push( T item ) {
			if ( mCount < N ) {
				mBuffer[ mCount++ ] = item;
				return true;
			}

			return false;
		}

		T Pop() {
			if ( mCount > 0 ) {
				return mBuffer[ --mCount ];
			}

			return T();
		}

		int GetCount() {
			return mCount;
		}

		int GetCapacity() {
			return N;
		}

	private:
		T mBuffer[ N ];
		int mCount;
	};

	template <typename T, int N>
	class FIFOQueue {
	public:
		FIFOQueue() : mCount( 0 ) {};

		bool Push( T item ) {
			if ( mCount < N ) {
				mBuffer[ mCount++ ] = item;
				return true;
			}

			return false;
		}

		T Pop() {
			if ( mCount > 0 ) {
				T value = mBuffer[ 0 ];
				memmove( &mBuffer[ 0 ], &mBuffer[ 1 ], sizeof( T ) * ( mCount - 1 ) );
				--mCount;
				return value;
			}

			return T();
		}

		int GetCount() {
			return mCount;
		}

		int GetCapacity() {
			return N;
		}

	private:
		T mBuffer[ N ];
		int mCount;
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