//
// Module: Crocus-String
// Version: 1.1
// Date: 2003-11-20
//
#pragma once

namespace Crocus {
	consteval __m128i CryptKey( const uint32_t seed ) {
		__m128i result{ .m128i_u64{ 0xCBF29CE484222325ull, 0xCBF29CE484222325ull } };

		for ( size_t i = 0; i < sizeof( __TIME__ ); i++ ) {
			result.m128i_u64[ 0 ] =
			    ( result.m128i_u64[ 0 ] ^
			      ( ( uint64_t( seed * ( __COUNTER__ + i ) ) << ( i % 8 ) ) + __TIME__[ i ] ) ) *
			    0x100000001B3ull;

			result.m128i_u64[ 1 ] =
			    ( result.m128i_u64[ 1 ] ^ ( result.m128i_u64[ 0 ] << ( i % 8 ) ) ) * 0x100000001B3ull;
		}

		return result;
	}

	template < typename T >
	consteval T CryptStrChar( const __m128i key, T data, uint32_t index ) {
		T crypt = 0;

		for ( uint32_t i = 0; i < sizeof( T ); i++ ) {
			uint32_t cursor = ( index * sizeof( T ) ) + ( sizeof( T ) - i - 1 );
			uint64_t keyPart = ( cursor % 2 ) ? key.m128i_u64[ 1 ] : key.m128i_u64[ 0 ];

			crypt = ( crypt << 8 ) & ~0xFF;
			crypt |= T( ( keyPart >> ( 8 * ( cursor % 8 ) ) ) & 0xFF );
		}

		return data ^ crypt;
	}

	template < class InputIt, class Size, class OutputIt >
	consteval OutputIt CryptStrCopyN( const __m128i Key, InputIt first, Size count, OutputIt result ) {
		if ( count > 0 ) {
			*result = CryptStrChar( Key, *first, 0 );
			++result;
			for ( Size i = 1; i != count; ++i, ++result )
				*result = CryptStrChar( Key, *++first, i );
		}

		return result;
	}

	template < typename T, uint32_t N >
	struct CryptStringLit {
		using Type = T;

		consteval CryptStringLit( const T ( &str )[ N ] ) : Key( CryptKey( N ) ) {
			CryptStrCopyN( Key, str, N, Value );
		}

		__m128i Key;
		T Value[ N ];
	};

	template < typename T >
	inline auto AllocDecryptStr( const __m128i Key, const T* Data, size_t Len ) {
		void* P = nullptr;

		if ( CORE_SDK_OK( CoreSDK_AllocStr( ( uint32_t ) Len, &P ) ) )
			CoreSDK_DecryptStr( Key, ( void* ) Data, P, ( uint32_t ) Len );

		return ( const T* ) P;
	}

	template < CryptStringLit String >
	struct AllocStr {
		inline static auto Value = AllocDecryptStr( String.Key, String.Value, sizeof( String.Value ) );
	};

	template < CryptStringLit String, size_t Len = sizeof( String.Value ) >
	struct StackStr {
		CORE_SDK_INLINE StackStr() {
			CoreSDK_DecryptStr( String.Key, ( void* ) String.Value, ( void* ) Value, ( uint32_t ) Len );
		}

		typename decltype( String )::Type Value[ Len ];
	};
};

#ifndef DEBUG
#define Z( x ) Crocus::AllocStr< x >::Value
#define S( x ) Crocus::StackStr< x >().Value
#else
#define Z( x ) x
#define S( x ) x
#endif