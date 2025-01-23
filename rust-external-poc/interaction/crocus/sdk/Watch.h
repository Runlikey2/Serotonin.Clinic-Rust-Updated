//
// Module: Crocus-Watch
// Version: 1.0
// Date: 2003-11-20
//
#pragma once

#include "CoreSDK.h"

#ifndef WATCH_INLINE
#define WATCH_INLINE __forceinline
#endif

#define WATCH_SLOT 5
#define WATCH_ERROR_DETACHED 2
#define WATCH_IMAGE_NAME_LEN 512

#pragma pack( push, 1 )
/// <summary>
/// The command id to use when executing
/// </summary>
enum class Watch_CommandId : uint8_t {
	GetProcess,
	SetProcess,
	GetStats,
	WaitForStats,
	GetModuleInfo,
	ReadMemory,
	WriteMemory,
	Max,
};

/// <summary>
/// Structure for counter stats
/// </summary>
typedef struct {
	uint64_t Count;
	uint64_t CountSuccess;
	uint64_t CountFailed;
} Watch_Stats;

/// <summary>
/// Structure for module info
/// </summary>
typedef struct {
	uint64_t Hash;
	uint64_t Base;
	uint64_t Size;
} Watch_ModuleInfo;

/// <summary>
/// The stat type for the WaitForStats command
/// </summary>
enum class Watch_StatType : uint8_t {
	Count,
	CountSuccess,
	CountFailure,
	Max,
};

/// <summary>
/// Structure for WaitForStats command
/// </summary>
typedef struct {
	Watch_StatType StatType;
	uint64_t Timeout;
} Watch_WaitForStatsCommand;

/// <summary>
/// Structure for ReadMemory command
/// </summary>
typedef struct {
	void* Source;
	void* Dest;
	size_t Length;
} Watch_ReadMemoryCommand;

/// <summary>
/// Structure for WriteMemory command
/// </summary>
typedef struct {
	void* Source;
	void* Dest;
	size_t Length;
} Watch_WriteMemoryCommand;
#pragma pack( pop )

/// <summary>
/// Gets the watched process id
/// </summary>
/// <param name="pid">Process Id</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_GetProcess( uint64_t* pid ) {
	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::GetProcess, pid, sizeof( pid ) );
}

/// <summary>
/// Gets the watched process image name
/// </summary>
/// <param name="imageName">Image Name</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_GetProcessImageName( char* imageName ) {
	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::GetProcess, imageName, WATCH_IMAGE_NAME_LEN );
}

/// <summary>
/// Watch a specific process
/// </summary>
/// <param name="pid">Process Id</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_SetProcess( uint64_t pid ) {
	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::SetProcess, ( void* ) pid, sizeof( pid ) );
}

/// <summary>
/// Get a copy of the stats
/// </summary>
/// <param name="stats">Pointer to stats structure</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_GetStats( Watch_Stats* stats ) {
	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::GetStats, stats, sizeof( *stats ) );
}

/// <summary>
/// Waits for a change to the stats
/// </summary>
/// <param name="statType">Stat type to wait for</param>
/// <param name="timeout">Timeout in milliseconds</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_WaitForStats( Watch_StatType statType, uint64_t timeout ) {
	Watch_WaitForStatsCommand waitForStatsCmd{ statType, timeout };

	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::WaitForStats, &waitForStatsCmd,
			      sizeof( waitForStatsCmd ) );
}

/// <summary>
/// Get module info from the watched process
/// </summary>
/// <param name="moduleInfo">Pointer to module info structure</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_GetModuleInfo( Watch_ModuleInfo* moduleInfo ) {
	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::GetModuleInfo, moduleInfo, sizeof( *moduleInfo ) );
}


/// <summary>
/// Read memory from the watched process
/// </summary>
/// <param name="source">Pointer to source</param>
/// <param name="dest">Pointer to dest</param>
/// <param name="length">Length to read</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_ReadMemory( void* source, void* dest, size_t length ) {
	Watch_ReadMemoryCommand readMemoryCmd{ source, dest, length };

	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::ReadMemory, &readMemoryCmd,
			      sizeof( readMemoryCmd ) );
}

/// <summary>
/// Write memory to the watched process
/// </summary>
/// <param name="source">Pointer to source</param>
/// <param name="dest">Pointer to dest</param>
/// <param name="length">Length to read</param>
/// <returns>Core SDK error</returns>
WATCH_INLINE uint64_t Watch_WriteMemory( void* source, void* dest, size_t length ) {
	Watch_WriteMemoryCommand writeMemoryCmd{ source, dest, length };

	return CoreSDK_Proxy( WATCH_SLOT, ( uint8_t ) Watch_CommandId::WriteMemory, &writeMemoryCmd,
			      sizeof( writeMemoryCmd ) );
}
