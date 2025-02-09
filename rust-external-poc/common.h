#pragma once

#include "global.h"
#include "pch.h"

#define DEBUG
#define CROCUS

#ifdef DEBUG
#define LOG( msg, ... ) { \
	char __buffer__[ 256 ]{}; \
	crt::snprintf( __buffer__, 256, msg, __VA_ARGS__ ); \
	OutputDebugStringA( __buffer__ ); \
}
#else
#define LOG( msg, ... )
#endif

#ifndef CROCUS
#define S( s ) xorstr_( s ) 
#else
#define S( s ) xorstr_( s ) 
#endif