// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_streamLock331c580: GUESS(low)
// 0xe4fc0 g_streamLock331c580 (initializer)
// CI hash: 0xe4fc0 ??__Eg_streamLock331c580@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_e4fc0.h"

// The global lock that NiStream::Functionee3f50 (0xee3f50) holds while it empties its tables.
// The name follows bssystem/NiStream_ee3f50.h, which enters the same lock.
BSCriticalSection g_streamLock331c580;
