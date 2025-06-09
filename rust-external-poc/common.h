#pragma once

#include "global.h"
#include "pch.h"

#define DEBUG
#define CROCUS

#ifdef DEBUG
#define LOG( msg, ... ) { \
	char __buffer[ 256 ]{}; \
	crt::snprintf( __buffer, 256, msg, __VA_ARGS__ ); \
	WriteConsoleA( GetStdHandle( STD_OUTPUT_HANDLE ), __buffer, crt::strlen( __buffer ), NULL, NULL ); \
}
#else
#define LOG( msg, ... )
#endif

#ifndef CROCUS
#define S( s ) xorstr_( s ) 
#else
#define S( s ) xorstr_( s ) 
#endif