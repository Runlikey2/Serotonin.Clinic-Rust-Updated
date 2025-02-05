#pragma once

#include "crt/crt.h"

#define IMGUI_DEFINE_MATH_OPERATORS
#define JM_XORSTR_DISABLE_AVX_INTRINSICS

#include "include/imgui/imgui_internal.h"
#include "include/lazy_importer.h"
#include "include/xorstr.h"
#include "include/spsc-queue.h"
#include "include/nanoprintf.h"
#include "include/md5.h"

#include "utility/utility.h"

#include <cstdint>
#include <intrin.h>
#include <limits.h>
#include <windows.h>
#include <tlhelp32.h>