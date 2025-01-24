#pragma once

#define DEBUG

#ifdef DEBUG
#define LOG( msg, ... ) { \
	char __buffer__[ 256 ]{}; \
	crt::snprintf( __buffer__, 256, msg, __VA_ARGS__ ); \
	OutputDebugStringA( __buffer__ ); \
}
#else
#define LOG( msg, ... )
#endif

#define S( s ) s
#define WS( s ) s

#include "global.h"
#include "crt/crt.h"
#include "utility/utility.h"
#include "include/imgui/imgui_internal.h"
#include "include/lazy_importer.h"

#include <windows.h>