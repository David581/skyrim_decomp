// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, CrashLogger PDB names and reflection data through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf9970 hkbAnimationBindingWithTriggers::~hkbAnimationBindingWithTriggers
// CI hash: 0xaf9970 ??1hkbAnimationBindingWithTriggers@@UEAA@XZ
// Adapted bodies: none.
#include "hkbAnimationBindingWithTriggers_af9970.h"

// Forgets the binding; the triggers go with their array.
hkbAnimationBindingWithTriggers::~hkbAnimationBindingWithTriggers()
{
    binding = nullptr;
}
