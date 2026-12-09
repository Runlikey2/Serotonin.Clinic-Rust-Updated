#pragma once

#include "../include/md5.h"

inline constexpr uint32_t GeneratePrefabID( const char* value ) {
    md5::Digest digest = md5::compute( value );
    return ( uint32_t )( ( int )( digest[ 0 ] ) | ( ( int )digest[ 1 ] << 8 ) | ( ( int )digest[ 2 ] << 16 ) | ( ( int )digest[ 3 ] << 24 ) );
}

#define PREFAB( x ) GeneratePrefabID( x )

/*
The pool hashes the prefab id with a per session seed, splitmix style
*/
inline uint64_t GeneratePoolKey( uint32_t id, uint64_t seed ) {
    uint64_t hash = ( ( uint64_t )id ^ seed ) * 0x9E3779B97F4A7C15ull;
    hash = ( ( hash >> 32 ) ^ hash ) + seed;
    hash *= 0xBF58476D1CE4E5B9ull;
    return ( hash >> 29 ) ^ hash;
}
