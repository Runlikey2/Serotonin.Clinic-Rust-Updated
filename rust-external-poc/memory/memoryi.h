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
            return T();
        }

        current = ReadMemory<uintptr_t>( current + pack[ i ] );
    }

    return ReadMemory<T>( current + pack[ _countof( pack ) - 1 ] );
}

template <size_t N>
constexpr inline size_t Minimum( const std::array<size_t, N>& values ) {
    size_t minimum = values[ 0 ];
    for ( size_t i = 1; i < N; ++i ) {
        if ( values[ i ] < minimum ) {
            minimum = values[ i ];
        }
    }

    return minimum;
}

template <size_t N>
constexpr inline size_t Maximum( const std::array<size_t, N>& values ) {
    size_t maximum = values[ 0 ];
    for ( size_t i = 1; i < N; ++i ) {
        if ( values[ i ] > maximum ) {
            maximum = values[ i ];
        }
    }

    return maximum;
}

template <typename... Types, size_t N = sizeof...( Types )>
inline bool ReadMemoryMulti( uintptr_t address, const std::initializer_list<std::pair<size_t, void*>>& targets ) {
    std::array<size_t, N> offsets = { };
    for ( size_t i = 0; i < N; ++i ) {
        offsets[ i ] = targets.begin()[ i ].first;
    }
    size_t minimum = Minimum( offsets );
    size_t maximum = Maximum( offsets );
    size_t addon = 0;
    size_t index = 0;
    ( ..., (
        targets.begin()[ index ].first == maximum ? addon = sizeof( Types ) : 0,
        index++
    ) );
    size_t size = maximum - minimum + addon;
    uint8_t* buffer = ( uint8_t* )crt::malloc( size );
    if ( !buffer )
        return false;
    ReadMemory( address + minimum, buffer, size );
    index = 0;
    ( ..., (
        *( Types* )( targets.begin()[ index ].second ) = *( Types* )( buffer + targets.begin()[ index ].first - minimum ),
        index++
    ) );
    crt::free( buffer );
    return true;
}

uintptr_t FindPatternImageRemote( uintptr_t image, const char* pattern );
uintptr_t Relative32( uintptr_t instruction, int offset );