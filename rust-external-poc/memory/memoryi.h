#pragma once

#include "../common.h"

template <typename T>
inline T ReadMemory( uintptr_t address ) {
    T buffer;
    fReadMemory( address, &buffer, sizeof( buffer ) );
    return buffer;
}

inline bool ReadMemory( uintptr_t address, void* buffer, size_t size ) {
    return fReadMemory( address, buffer, size );
}

template <typename T>
inline void WriteMemory( uintptr_t address, T value ) {
    fWriteMemory( address, &value, sizeof( value ) );
}

uintptr_t FindPatternImageRemote( uintptr_t image, const char* pattern );
uintptr_t Relative32( uintptr_t instruction, int offset );