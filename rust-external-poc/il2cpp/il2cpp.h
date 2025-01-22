#pragma once

#include "../global.h"
#include "../memory/memoryi.h"
#include "../sdk/offsets.h"

struct HandleData {
	uintptr_t bitmap;
	uintptr_t entries;
	uint32_t size;
	uint8_t type;
	uint32_t slotHint : 24;
	uintptr_t domainIds;
};

inline uintptr_t il2cpp_gchandle_get_target( uint32_t gchandle ) {
	uint32_t slot = gchandle >> 3;
	uint32_t type = ( gchandle & 7 ) - 1;
	if ( type > 3 )
		return 0;

	HandleData handles = ReadMemory<HandleData>(
		hGameAssembly + Offsets::GameAssembly::gc_handles + ( sizeof( HandleData ) * type ) );

	if ( slot < handles.size ) {
		uint32_t slotBits = ReadMemory<uint32_t>( handles.bitmap + ( sizeof( uint32_t ) * ( slot / 32 ) ) );

		if ( slotBits & ( 1 << ( slot % 32 ) ) ) {
			if ( handles.type > 1 ) {
				return ReadMemory<uintptr_t>( handles.entries + ( sizeof( uintptr_t ) * slot ) );
			}
		}
	}

	return 0;
}
