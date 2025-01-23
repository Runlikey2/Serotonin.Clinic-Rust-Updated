#pragma once

#include <cstdint>

namespace crocus {
    uintptr_t GetModuleBaseAddress( uint64_t processID, uint64_t hash );
    bool ReadMemory( uintptr_t address, void* buffer, size_t size );
    bool WriteMemory( uintptr_t address, void* buffer, size_t size );
    bool Initialize( uint64_t processID );
}
