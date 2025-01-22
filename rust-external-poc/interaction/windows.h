#pragma once

#include <cstdint>

namespace wini {
    uint32_t GetProcessID( const char* name );
    uintptr_t GetModuleBaseAddress( uint32_t processID, const char* name );
    bool ReadMemory( uintptr_t address, void* buffer, size_t size );
    bool WriteMemory( uintptr_t address, void* buffer, size_t size );
    bool Initialize( uint32_t processID );
}
