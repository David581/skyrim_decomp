// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock32442a8: GUESS(low)
// 0xa3e40 g_lock32442a8 (initializer)
// CI hash: 0xa3e40 ??__Eg_lock32442a8@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_a3e40.h"

// Entered and left by the function at 0x72d690.
BSCriticalSection g_lock32442a8;
