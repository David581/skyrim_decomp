// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock3220b20: GUESS(low)
// 0x97ed0 g_lock3220b20 (initializer)
// CI hash: 0x97ed0 ??__Eg_lock3220b20@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_97ed0.h"

// Entered and left by the functions at 0x60f560, 0x60f790 and 0x60f8d0.
BSCriticalSection g_lock3220b20;
