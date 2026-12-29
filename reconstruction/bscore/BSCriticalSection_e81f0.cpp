// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock332df10: GUESS(low)
// 0xe81f0 g_lock332df10 (initializer)
// CI hash: 0xe81f0 ??__Eg_lock332df10@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_e81f0.h"

// Entered and left by the function at 0xfdcde0.
BSCriticalSection g_lock332df10;
