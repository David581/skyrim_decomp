// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_lock3211b70: GUESS(low)
// 0x96f20 g_lock3211b70 (initializer)
// CI hash: 0x96f20 ??__Eg_lock3211b70@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_96f20.h"

// Entered and left by the functions at 0x604800 and 0x605140.
BSCriticalSection g_lock3211b70;
