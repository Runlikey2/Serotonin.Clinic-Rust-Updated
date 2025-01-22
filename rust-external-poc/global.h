#pragma once

#include <cstdint>

inline uintptr_t hGameAssembly;
inline uintptr_t hUnityPlayer;

inline uintptr_t klBasePlayer;
inline uintptr_t klScientistNPC;
inline uintptr_t klTunnelDweller;
inline uintptr_t klUnderwaterDweller;
inline uintptr_t klScarecrowNPC;
inline uintptr_t klGingerbreadNPC;

inline bool( *fReadMemory )( uintptr_t, void*, size_t );
inline bool( *fWriteMemory )( uintptr_t, void*, size_t );