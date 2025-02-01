#include "../../../pch.h"

//
// Module: Crocus-CoreSDK
// Version: 3.1
// Date: 2003-11-20
//
#include "CoreSDK.h"

#define CORE_SDK_IDENTITY 0x85D23735D0EF7034

uint8_t CoreSDK_RecentKeyState[ 32 ]{};

#define W ( __readgsqword( 0x8 ) )
#define Z( x ) ( ( x & +W ) + ( x & ~W ) )
#define Y( x, y ) ( ( 2 * ( y | x ) ) - ( x ^ y ) )
#define X( x ) Y( Z( x & +W ), Z( x & ~W ) )

__declspec( noinline ) uint64_t CoreSDK_Magic() {
	static uint64_t result = 0;
	if ( !result ) {
		uint64_t x[ 10 ];
		__cpuid( ( int* ) &x[ X( 0 ) ], ( int ) X( 0 ) );
		x[ X( 1 ) ] = X( x[ 1 ] );
		x[ X( 0 ) ] = X( x[ 0 ] );
		__cpuid( ( int* ) &x[ X( 2 ) ], ( int ) X( 0x80000002 ) );
		x[ X( 3 ) ] = X( x[ 3 ] );
		x[ X( 2 ) ] = X( x[ 2 ] );
		__cpuid( ( int* ) &x[ X( 4 ) ], ( int ) X( 0x80000003 ) );
		x[ X( 5 ) ] = X( x[ 5 ] );
		x[ X( 4 ) ] = X( x[ 4 ] );
		__cpuid( ( int* ) &x[ X( 6 ) ], ( int ) X( 0x80000004 ) );
		x[ X( 7 ) ] = X( x[ 7 ] );
		x[ X( 6 ) ] = X( x[ 6 ] );
		x[ X( 8 ) ] = X( uint64_t( CORE_SDK_COMMAND_MSR ) << 32ull ) |
			      X( uint64_t( CoreSDK_GetBuildNumber() ) << 16ull ) | X( CORE_SDK_COMMAND_VERSION );
		x[ X( 9 ) ] = X( CORE_SDK_PTR_CHECK );
		uint64_t y = X( 0xCBF29CE484222325ull );
		for ( size_t i = 0, j = X( sizeof( x ) ); i < j; i++ )
			y = ( X( y ) ^ uint32_t( ( ( uint8_t* ) x )[ X( i ) ] ) ) * X( 0x100000001B3ull );
		result = y;
	}

	return result;
}

__declspec( noinline ) uint64_t CoreSDK_Identity() {
	static uint64_t result = 0;
	if ( !result ) {
		const uint64_t value = CORE_SDK_IDENTITY ^ CORE_SDK_PTR_CHECK;
		result = X( value ) ^ X( CORE_SDK_PTR_CHECK );
	}

	return result;
}

#pragma optimize( "", off )
uint64_t CoreSDK_Exec( CoreSDK_Command* cmd ) {
	cmd->Magic = CoreSDK_Magic();
	cmd->Identity = CoreSDK_Identity();

	__asm {
		mov rdx, cmd
		mov rax, rdx
		shr rdx, 20h
		mov ecx, CORE_SDK_COMMAND_MSR
		wrmsr
	}

	return cmd->ReturnValue;
}

uint64_t CoreSDK_RetSpoof2( uint64_t address, uint64_t returnOverwrite ) {
	typedef uint64_t ( *CreateEntry_t )( uint64_t address, uint64_t returnOverwrite );
	CreateEntry_t CreateEntry = ( CreateEntry_t ) ( 0x73706F6F66 );
	return CreateEntry( address, returnOverwrite );
}
#pragma optimize( "", on )
