#pragma once

#include <cstdint>

namespace wini {
    uint32_t GetProcessID( uint64_t hash );
    uintptr_t GetModuleBaseAddress( uint32_t processID, uint64_t hash );
    bool ReadMemory( uintptr_t address, void* buffer, size_t size );
    bool WriteMemory( uintptr_t address, void* buffer, size_t size );
    bool Initialize( uint32_t processID );
    void Shutdown();
}
