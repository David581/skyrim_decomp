// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock3244320: GUESS(low)
// 0xa4620 g_lock3244320 (initializer)
// CI hash: 0xa4620 ??__Eg_lock3244320@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_a4620.h"

// Entered and left by the function at 0x737b60.
BSCriticalSection g_lock3244320;
