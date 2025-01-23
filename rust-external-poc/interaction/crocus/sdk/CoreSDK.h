//
// Module: Crocus-CoreSDK
// Version: 3.1
// Date: 2003-11-20
//
#pragma once

#include <windows.h>
#include <stdint.h>
#include <intrin.h>

// Core SDK default inline option
#ifndef CORE_SDK_INLINE
#define CORE_SDK_INLINE __forceinline
#endif

// Core SDK internal defines
#define CORE_SDK_COMMAND_VERSION 3
#ifndef CORE_SDK_COMMAND_MSR
#define CORE_SDK_COMMAND_MSR 0xC0DEFEED
#endif
#ifndef CORE_SDK_PTR_CHECK
#define CORE_SDK_PTR_CHECK 0xBAADB105F00D0000
#endif

// Core SDK Error: Success
#define CORE_SDK_SUCCESS 0
// Core SDK Error: Standard failure or invalid arguments
#define CORE_SDK_ERROR_FAILURE 1
// Core SDK Map DLL Error: Process could not be found or was invalid
#define CORE_SDK_MAP_DLL_ERROR_PROCESS_NOT_FOUND 2
// Core SDK Map DLL Error: Too many dlls are already loaded
#define CORE_SDK_MAP_DLL_ERROR_LIMIT_REACHED 3
// Core SDK Map DLL Error: The mapped file could not be parsed properly
#define CORE_SDK_MAP_DLL_ERROR_PARSING_ERROR 4

// Status helpers
#define CORE_SDK_OK( x ) ( x == CORE_SDK_SUCCESS )
#define CORE_SDK_FAIL( x ) ( x != CORE_SDK_SUCCESS )

// Map Dll Flag: Looks for process by hash instead of pid
#define CORE_SDK_MAP_DLL_FLAG_IS_USING_HASH ( 1 << 0 )
// Map Dll Flag: Unloads any loaded dlls before executing new entry point
#define CORE_SDK_MAP_DLL_FLAG_EJECT_EXISTING ( 1 << 1 )
// Map Dll Flag: Should the memory be free'd on exit
#define CORE_SDK_MAP_DLL_FLAG_FREE_ON_EJECT ( 1 << 2 )
// Map Dll Flag: Disable the return address spoofing for imports
#define CORE_SDK_MAP_DLL_FLAG_UNSAFE_IMPORTS ( 1 << 3 )
// Map Dll Flag: Forwards exceptions generated from your dll to the process
#define CORE_SDK_MAP_DLL_FLAG_FORWARD_EXCEPTIONS ( 1 << 4 )

#pragma pack( push, 1 )
/// <summary>
/// The command id to use when executing
/// </summary>
enum class CoreSDK_CommandId : uint8_t {
	MapDll,
	Proxy,
	SetExceptionHandler,
	SetWndProcHandler,
	SetHandleEscalation,
	GetKeyStates,
	SetD3DRenderHandler,
	SetD3DResizeHandler,
	Alloc,
	AllocStr,
	DecryptStr,
	GetFeatureStatus,
	Max,
};

/// <summary>
/// Structure for any Core SDK commands
/// </summary>
typedef struct {
	uint8_t Version;
	CoreSDK_CommandId Id;
	void* Data;
	uint32_t DataSize;
	uint64_t ReturnValue;
	uint64_t Magic;
	uint64_t Identity;
} CoreSDK_Command;

/// <summary>
/// Structure for map dll command
/// </summary>
typedef struct {
	uint64_t PidOrHash;
	uint64_t Argument;
	uint32_t Flags;
	void* Buffer;
	uint32_t BufferSize;
} CoreSDK_MapDllCommand;

/// <summary>
/// Structure for map dll context, will be set on the reserved parameter of DllMain
/// </summary>
typedef struct {
	uint64_t ImageBase;
	uint32_t ImageSize;
	uint32_t EntryPoint;
	uint64_t Argument;
} CoreSDK_MapDllContext;

/// <summary>
/// Structure for Proxy command
/// </summary>
typedef struct {
	uint8_t SlotId;
	uint8_t CommandId;
	void* Buffer;
	uint32_t BufferSize;
} CoreSDK_ProxyCommand;

/// <summary>
/// Structure for GetKeyStates command
/// </summary>
typedef struct {
	uint8_t Data[ 64 ];
} CoreSDK_KeyStates;

/// <summary>
/// Structure for alloc command
/// </summary>
typedef struct {
	uint64_t Pid;
	uint32_t Size;
	uint64_t FreeAddress;
	uint64_t* Result;
} CoreSDK_AllocCommand;

/// <summary>
/// Structure for AllocStr command
/// </summary>
typedef struct {
	uint32_t Length;
	void** Result;
} CoreSDK_AllocStrCommand;

/// <summary>
/// Structure for DecryptStr command
/// </summary>
typedef struct {
	__m128i Key;
	void* Src;
	void* Dest;
	uint32_t Length;
} CoreSDK_DecryptStrCommand;
#pragma pack( pop )

/// <summary>
/// Calculate the CoreSDK magic value
/// </summary>
/// <returns>Magic value</returns>
uint64_t CoreSDK_Magic();

/// <summary>
/// Executes a Core SDK command
/// </summary>
/// <param name="cmd">Pointer to a command structure</param>
/// <returns>Core SDK error</returns>
uint64_t CoreSDK_Exec( CoreSDK_Command* cmd );

/// <summary>
/// Map a DLL into a given process
/// </summary>
/// <param name="pidOrHash">Process Id or Process Name Hash</param>
/// <param name="argument">Argument to set in the reserved parameter</param>
/// <param name="flags">Use any of the CORE_SDK_MAP_DLL_FLAG_* flags</param>
/// <param name="data">Buffer containing the dll</param>
/// <param name="size">Size of the bufffer</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_MapDll( uint64_t pidOrHash, uint64_t argument, uint32_t flags, void* data,
					 uint32_t size ) {
	CoreSDK_MapDllCommand mapDllCmd{ pidOrHash, argument, flags, data, size };
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::MapDll, &mapDllCmd, sizeof( mapDllCmd ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Executes a Proxy command
/// </summary>
/// <param name="slotId">Slot Id</param>
/// <param name="commandId">Command Id</param>
/// <param name="data">SafeOSD data</param>
/// <param name="size">SafeOSD data size</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_Proxy( uint8_t slotId, uint8_t commandId, void* data, uint32_t size ) {
	CoreSDK_ProxyCommand proxyCmd{ slotId, commandId, data, size };
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::Proxy, &proxyCmd, sizeof( proxyCmd ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Replaces the exception handler in the current process
/// </summary>
/// <param name="handler">Pointer to an exception handler function</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_SetExceptionHandler( void* handler ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::SetExceptionHandler, handler,
			     sizeof( handler ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Replaces the WndProc in the current process
/// </summary>
/// <param name="handler">Pointer a WndProc handler function</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_SetWndProcHandler( void* handler ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::SetWndProcHandler, handler,
			     sizeof( handler ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Enable handle privilege escalation on all handles
/// Note: Open a process handle using PROCESS_QUERY_LIMITED_INFORMATION
/// </summary>
/// <param name="enabled">Boolean to enable escalation</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_SetHandleEscalation( uint8_t enabled ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::SetHandleEscalation, &enabled,
			     sizeof( enabled ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Get a copy of the current key states
/// </summary>
/// <param name="keyStates">Pointer to a CoreSDK_KeyStates structure</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_GetKeyStates( CoreSDK_KeyStates* keyStates ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::GetKeyStates, keyStates,
			     sizeof( *keyStates ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Sets up a D3D render hook in the current process
/// </summary>
/// <param name="handler">Pointer a GDI render handler function</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_SetD3DRenderHandler( void* handler ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::SetD3DRenderHandler, handler,
			     sizeof( handler ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Sets up a D3D resize hook in the current process
/// </summary>
/// <param name="handler">Pointer a GDI resize handler function</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_SetD3DResizeHandler( void* handler ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::SetD3DResizeHandler, handler,
			     sizeof( handler ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Executes an Alloc command
/// </summary>
/// <param name="pid">Process Id</param>
/// <param name="size">Size of allocation</param>
/// <param name="freeAddress">Address to free</param>
/// <param name="result">Result value</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_Alloc( uint64_t pid, uint32_t size, uint64_t freeAddress, uint64_t* result ) {
	CoreSDK_AllocCommand allocCmd{ pid, size, freeAddress, result };
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::Alloc, &allocCmd, sizeof( allocCmd ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Allocate memory into a specific process
/// </summary>
/// <param name="pid">Process Id for the allocation</param>
/// <param name="size">Size of the allocation</param>
/// <returns>Address of the allocation</returns>
CORE_SDK_INLINE uint64_t CoreSDK_AllocMem( uint64_t pid, uint32_t size ) {
	uint64_t result = 0;

	if ( CORE_SDK_OK( CoreSDK_Alloc( pid, size, 0, &result ) ) ) {
		return result;
	}

	return 0;
}

/// <summary>
/// Free a previous alloc in a specific process
/// </summary>
/// <param name="pid">Process Id for the allocation</param>
/// <param name="freeAddress">Address of the allocation</param>
/// <returns>Boolean indicating if the memory was free'd</returns>
CORE_SDK_INLINE bool CoreSDK_FreeMem( uint64_t pid, uint64_t freeAddress ) {
	uint64_t result = 0;

	if ( CORE_SDK_OK( CoreSDK_Alloc( pid, 0, freeAddress, &result ) ) ) {
		return ( result != 0 );
	}

	return false;
}

/// <summary>
/// Allocates space for a decrypted string
/// </summary>
/// <param name="length">Length of the string</param>
/// <param name="result">Pointer to the string</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_AllocStr( uint32_t length, void** result ) {
	CoreSDK_AllocStrCommand allocStrCmd{ length, result };
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::AllocStr, &allocStrCmd,
			     sizeof( allocStrCmd ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Decrypts a string using a given key
/// </summary>
/// <param name="key">Encryption key</param>
/// <param name="src">Pointer to the source string</param>
/// <param name="dest">Pointer to the dest string</param>
/// <param name="length">Length of the string</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_DecryptStr( __m128i key, void* src, void* dest, uint32_t length ) {
	CoreSDK_DecryptStrCommand decryptStrCmd{ key, src, dest, length };
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::DecryptStr, &decryptStrCmd,
			     sizeof( decryptStrCmd ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Gets the status of a feature
/// </summary>
/// <param name="featureId">Feature Id</param>
/// <returns>Core SDK error</returns>
CORE_SDK_INLINE uint64_t CoreSDK_GetFeatureStatus( uint8_t featureId ) {
	CoreSDK_Command cmd{ CORE_SDK_COMMAND_VERSION, CoreSDK_CommandId::GetFeatureStatus, ( void* ) featureId,
			     sizeof( featureId ) };

	return CoreSDK_Exec( &cmd );
}

/// <summary>
/// Validates a given pointer without risk of faulting
/// </summary>
/// <param name="address">The address to read</param>
/// <returns>Boolean indicating if the pointer could be read</returns>
CORE_SDK_INLINE bool CoreSDK_IsValidPtr( void* address ) {
	if ( !address || ( uint64_t( address ) > 0x7FFFFFFEFFFF ) ) {
		return false;
	}

	uint64_t buffer = CORE_SDK_PTR_CHECK;
	__movsb( ( uint8_t* ) &buffer, ( uint8_t* ) address, 1 );
	return buffer != ( CORE_SDK_PTR_CHECK >> 8 );
}

CORE_SDK_INLINE bool CoreSDK_IsValidPtr( uintptr_t address ) {
	return CoreSDK_IsValidPtr( ( void* ) address );
}

/// <summary>
/// Warning: Do not use this from a mapped DLL
/// Checks if CoreSDK is initialized by attempting to read a bad address
/// </summary>
/// <returns>Boolean indicating if the CoreSDK is initialized</returns>
CORE_SDK_INLINE bool CoreSDK_IsInitialized() {
	__try {
		if ( !CoreSDK_IsValidPtr( ( void* ) 0x11223344ull ) ) {
			return true;
		}
	} __except ( 1 ) {
	}

	return false;
}

/// <summary>
/// Hashes a given string (used for process name hashes, etc)
/// </summary>
/// <param name="str">Pointer to an ascii string</param>
/// <returns>Hash of the string</returns>
CORE_SDK_INLINE constexpr uint64_t CoreSDK_Hash( const char* str ) {
	uint64_t hash = 0xCBF29CE484222325ull;

	while ( *str ) {
		hash = ( hash ^ uint32_t( ( *str >= 'A' && *str <= 'Z' ) ? *str - ( 'A' - 'a' ) : *str ) ) *
		       0x100000001B3ull;
		str++;
	}

	return hash;
}

/// <summary>
/// Constant hashes a given string (used for process name hashes, etc)
/// </summary>
/// <param name="str">Pointer to an ascii string</param>
/// <returns>Hash of the string</returns>
CORE_SDK_INLINE consteval uint64_t CoreSDK_HashConst( const char* str ) {
	return CoreSDK_Hash( str );
}

/// <summary>
/// Hashes a given unicode string
/// </summary>
/// <param name="str">Pointer to a unicode string</param>
/// <returns>Hash of the string</returns>
CORE_SDK_INLINE constexpr uint64_t CoreSDK_HashW( const wchar_t* str ) {
	uint64_t hash = 0xCBF29CE484222325ull;

	while ( *str ) {
		hash = ( hash ^ uint32_t( ( *str >= L'A' && *str <= L'Z' ) ? *str - ( L'A' - L'a' ) : *str ) & 0xFF ) *
		       0x100000001B3ull;
		str++;
	}

	return hash;
}

/// <summary>
/// Constant hashes a given unicode string
/// </summary>
/// <param name="str">Pointer to a unicode string</param>
/// <returns>Hash of the string</returns>
CORE_SDK_INLINE consteval uint64_t CoreSDK_HashWConst( const wchar_t* str ) {
	return CoreSDK_HashW( str );
}

/// <summary>
/// Takes a function address and returns a new address for ret spoofing
/// </summary>
/// <param name="address">Address of function to spoof</param>
/// <returns>Address that will be spoofed when called</returns>
CORE_SDK_INLINE uint64_t CoreSDK_RetSpoof( uint64_t address ) {
	return ( address & ~( 1ull << 43 ) );
}

/// <summary>
/// Takes a function address and returns a new address for ret spoofing
/// Faster than the normal CoreSDK_RetSpoof but it must only be called once per address
/// </summary>
/// <param name="address">Address of function to spoof</param>
/// <returns>Address that will be spoofed when called</returns>
uint64_t CoreSDK_RetSpoof2( uint64_t address, uint64_t returnOverwrite = 0 );

/// <summary>
/// Buffer for recent key states
/// </summary>
extern uint8_t CoreSDK_RecentKeyState[ 32 ];

/// <summary>
/// Returns the current state of a key. Matches the behavior of GetAsyncKeyState in the Win32 API
/// Reference: https://docs.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-getasynckeystate
/// </summary>
/// <param name="keyStates">Pointer to a CoreSDK_KeyStates structure</param>
/// <param name="key">VK key code</param>
/// <returns>Same as GetAsyncKeyState</returns>
CORE_SDK_INLINE uint16_t CoreSDK_GetKeyState( CoreSDK_KeyStates* keyStates, uint8_t key ) {
#define GET_KS_BYTE( vk ) ( ( vk ) *2 / 8 )
#define GET_KS_DOWN_BIT( vk ) ( 1 << ( ( ( vk ) % 4 ) * 2 ) )
#define IS_KEY_DOWN( ks, vk ) ( ( ( ks )[ GET_KS_BYTE( vk ) ] & GET_KS_DOWN_BIT( vk ) ) ? true : false )

	bool isPressed = IS_KEY_DOWN( keyStates->Data, key );
	bool wasPressed = CoreSDK_RecentKeyState[ key / 8 ] & 1 << key % 8;

	if ( isPressed ) {
		CoreSDK_RecentKeyState[ key / 8 ] |= 1 << key % 8;
	} else {
		CoreSDK_RecentKeyState[ key / 8 ] &= ~( 1 << key % 8 );
	}

	uint16_t ret = 0;

	if ( isPressed ) {
		ret |= 0x8000;
	}

	if ( isPressed && !wasPressed ) {
		ret |= 0x1;
	}

	return ret;
}

/// <summary>
/// Reads the OSBuildNumber from the x64 PEB
/// </summary>
/// <returns>Windows Build Number</returns>
CORE_SDK_INLINE uint16_t CoreSDK_GetBuildNumber() {
	// Read the PEB
	uint64_t peb = ( uint64_t ) __readgsqword( 0x60 );

	// Read PEB->OSBuildNumber
	return *( uint16_t* ) ( peb + 0x120 );
}