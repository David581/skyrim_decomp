// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock_12b2b60: GUESS(low)
// 0xf6b50 g_lock_12b2b60 (initializer)
// CI hash: 0xf6b50 ??__Eg_lock_12b2b60@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_f6b50.h"

// Guards the map that Function12b2b60 (0x12b2b60) searches.
// The name follows unmapped/support/FreeFunction_12b2b60.h, which enters the same lock.
BSCriticalSection g_lock_12b2b60;
