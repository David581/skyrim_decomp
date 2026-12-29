// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; the static object has the type its initialiser and its teardown show
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// gRefListLock: GUESS(low)
// 0x1d250 gRefListLock (initializer)
// CI hash: 0x1d250 ??__EgRefListLock@@YAXXZ
// Adapted bodies: none.
#include "BSCriticalSection_1d250.h"

// Guards the reference lists that TESObjectREFR::Function345c50 (0x345c50) reads.
// The name follows skyrim_shared/refs/TESObjectREFR_345c50.h, which enters the same lock.
BSCriticalSection gRefListLock;
