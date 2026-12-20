// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e3380 ConeProjectile::`scalar deleting destructor'
// CI hash: 0x7e3380 ??_GConeProjectile@@UEAAPEAXI@Z
#include "ConeProjectile_7e3380.h"

// Prepares the reference for destruction, then frees the array at 0x208 and releases the object at 0x200.
ConeProjectile::~ConeProjectile()
{
    Predestroy();
    unk208.Clear();
}
