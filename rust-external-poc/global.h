#pragma once

#include <cstdint>

inline bool uMenuOpen = true;
inline bool uCursorVisible;
inline bool uWindowFocused;

inline bool uRunning[ 3 ];
inline char uRunLock;

inline uintptr_t hGameAssembly;
inline uintptr_t hUnityPlayer;

enum class StatType : uint8_t {
	Count,
	CountSuccess,
	CountFailure,
	Max,
};

inline uint64_t( *fWaitForWatchStats )( StatType, uint64_t );

inline bool( *fReadMemory )( uintptr_t, void*, size_t );
inline bool( *fWriteMemory )( uintptr_t, void*, size_t );

inline void* hRender;
inline void( *fBeginFrame )( void* );
inline void( *fEndFrame )( void* );
inline void( *fDrawRect )( void*, float, float, float, float, float, uint32_t, float );
inline void( *fDrawFilledRect )( void*, float, float, float, float, uint32_t, float );
inline void( *fDrawFilledRectCustom )( void*, float, float, float, float, uint32_t, float, float, float, float );
inline void( *fDrawCornerRect )( void*, float, float, float, float, float, uint32_t );
inline void( *fDrawCircle )( void*, float, float, float, float, uint32_t );
inline void( *fDrawFilledCircle )( void*, float, float, float, uint32_t );
inline void( *fDrawLine )( void*, float, float, float, float, float, uint32_t );
inline void( *fDrawStringA )( void*, float, float, float, uint16_t, uint32_t, const char* );
inline void( *fDrawStringW )( void*, float, float, float, uint16_t, uint32_t, const wchar_t* );