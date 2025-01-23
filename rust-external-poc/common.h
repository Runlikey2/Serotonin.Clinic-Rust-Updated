#pragma once

#define DEBUG
#define S( s ) s
#define WS( s ) s
#define LOG( msg, ... ) { \
	char __buffer__[ 256 ]{}; \
	crt::snprintf( __buffer__, 256, msg, __VA_ARGS__ ); \
	OutputDebugStringA( __buffer__ ); \
}

#include "global.h"
#include "crt/crt.h"
#include "utility/utility.h"
#include "include/imgui/imgui.h"
#include "include/lazy_importer.h"

#include <windows.h>