#include "memory.h"
#include "../../include/lazy_importer.h"

#include <windows.h>

#define PROCESS_HEAP *( HANDLE** )( __readgsqword( 0x60 ) + 0x30 )

PVOID RtlAllocateHeap( PVOID HeapHandle, ULONG Flags, SIZE_T Size );
VOID RtlFreeHeap( PVOID HeapHandle, ULONG Flags, PVOID BaseAddress );

void* crt::malloc( size_t size ) {
	return LI_FN( RtlAllocateHeap ).nt_cached()( PROCESS_HEAP, 0, size );
}

void crt::free(void* ptr) {
	LI_FN( RtlFreeHeap ).nt_cached()( PROCESS_HEAP, 0, ptr );
}