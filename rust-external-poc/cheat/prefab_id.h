#pragma once

#include "../include/md5.h"

inline constexpr uint32_t GeneratePrefabID( const char* value ) {
    md5::Digest digest = md5::compute( value );
    return ( uint32_t )( ( int )( digest[ 0 ] ) | ( ( int )digest[ 1 ] << 8 ) | ( ( int )digest[ 2 ] << 16 ) | ( ( int )digest[ 3 ] << 24 ) );
}

#define PREFAB( x ) GeneratePrefabID( x )