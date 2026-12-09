#pragma once

#include "../global.h"
#include "../memory/memoryi.h"
#include "../sdk/offsets.h"

/*
Handles are page tagged pointers now, the gc_handles table in GameAssembly is
gone (its bitmap and entries read back null). Bit 0 clear means the value is
already a plain object pointer.
*/
inline uintptr_t il2cpp_get_handle( uintptr_t handle ) {
	if ( !handle )
		return 0;

	if ( !( handle & 1 ) )
		return ReadMemory<uintptr_t>( handle );

	const uintptr_t page = handle & ~( uintptr_t )0x1FFF;

	const uint8_t kind = ReadMemory<uint8_t>( page + Offsets::Il2CppHandlePage::kind );
	if ( kind >= 4 )
		return 0;

	if ( handle < page + Offsets::Il2CppHandlePage::entries )
		return 0;

	const uint64_t slot = ( handle - page - Offsets::Il2CppHandlePage::entries ) >> 3;
	if ( slot >= ReadMemory<uint32_t>( page + Offsets::Il2CppHandlePage::size ) )
		return 0;

	const uintptr_t bitmap = ReadMemory<uintptr_t>( page + Offsets::Il2CppHandlePage::bitmap );
	if ( !bitmap )
		return 0;

	const uint32_t word = ReadMemory<uint32_t>( bitmap + ( slot >> 5 ) * sizeof( uint32_t ) );
	if ( !( ( word >> ( slot & 31 ) ) & 1 ) )
		return 0;

	const uintptr_t entry = ReadMemory<uintptr_t>(
		page + Offsets::Il2CppHandlePage::entries + ( slot * sizeof( uintptr_t ) ) );

	if ( kind > 1 )
		return entry;

	const uintptr_t object = ~entry;
	return object == ( uintptr_t )-1 ? 0 : object;
}
