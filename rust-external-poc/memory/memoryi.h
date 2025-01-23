#pragma once

#include "../common.h"

inline bool ReadMemory( uintptr_t address, void* buffer, size_t size ) {
    return fReadMemory( address, buffer, size );
}

template <typename T>
inline void WriteMemory( uintptr_t address, T value ) {
    fWriteMemory( address, &value, sizeof( value ) );
}

template <typename T>
inline T ReadMemory( uintptr_t address ) {
    T buffer;
    fReadMemory( address, &buffer, sizeof( buffer ) );
    return buffer;
}

template <typename T, typename... Offsets>
T ReadChain( uintptr_t address, Offsets... offsets ) {
    uintptr_t current = address;
    const int pack[] = { offsets... };

    for ( int i = 0; i < _countof( pack ) - 1; i++ ) {
        if ( !current ) {
            return ( T )0;
        }

        current = ReadMemory<uintptr_t>( current + pack[ i ] );
    }

    return ReadMemory<T>( current + pack[ _countof( pack ) - 1 ] );
}

uintptr_t FindPatternImageRemote( uintptr_t image, const char* pattern );
uintptr_t Relative32( uintptr_t instruction, int offset );