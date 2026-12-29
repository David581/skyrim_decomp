// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_textureListLock: GUESS(low)
// 0xe53e0 g_textureListLock (initializer)
// CI hash: 0xe53e0 ??__Eg_textureListLock@@YAXXZ
// Adapted bodies: the static object definition, from its twin 0x1d250 (reconstruction/bscore/BSCriticalSection_1d250.cpp).
#include "BSCriticalSection_e53e0.h"

// Guards the global texture list that the texture constructor (0xef3c00) and destructor (0xef3d50) change.
// The name follows gamebryo/nimain/NiSourceTexture.h, which enters the same lock.
BSCriticalSection g_textureListLock;
