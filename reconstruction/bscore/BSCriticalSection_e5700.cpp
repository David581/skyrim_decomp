// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock331db00: GUESS(low)
// 0xe5700 g_lock331db00 (initializer)
// CI hash: 0xe5700 ??__Eg_lock331db00@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_e5700.h"

// Entered and left by eight functions from 0xf12c90 to 0xf13160.
BSCriticalSection g_lock331db00;
