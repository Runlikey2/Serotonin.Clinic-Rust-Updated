#pragma once

#include <cstdint>

namespace remote_call {
	void Run();
	void Call( uintptr_t function, uint64_t rcx = 0ull, uint64_t rdx = 0ull, uint64_t r8 = 0ull );
	// Past the string slots, the HitTest is too big for one
	uintptr_t GetTraceArena();
	// Slot 1 is the keepalive's, it rewrites every 50ms and clobbers anything sharing it
	uintptr_t CreateString( const wchar_t* string, int index = 1 );
}