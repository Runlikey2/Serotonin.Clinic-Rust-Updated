#pragma once

#include <cstdint>

inline uintptr_t hGameAssembly;
inline uintptr_t hUnityPlayer;
inline uintptr_t hWindow;

inline bool( *fReadMemory )( uintptr_t, void*, size_t );
inline bool( *fWriteMemory )( uintptr_t, void*, size_t );