#pragma once

#include <cstdint>

inline bool uMenuOpen = true;
inline bool uCursorVisible;
inline bool uWindowFocused;

inline bool uRunning[ 4 ];
inline char uRunLock;

inline uintptr_t hGameAssembly;
inline uintptr_t hUnityPlayer;

inline bool( *fReadMemory )( uintptr_t, void*, size_t );
inline bool( *fWriteMemory )( uintptr_t, void*, size_t );
