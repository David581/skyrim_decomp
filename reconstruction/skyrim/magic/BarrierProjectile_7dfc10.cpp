// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dfc10 BarrierProjectile::`scalar deleting destructor'
// CI hash: 0x7dfc10 ??_GBarrierProjectile@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BarrierProjectile_7dfc10.h"

// Gives up every recorded collision, then prepares the reference for destruction.
BarrierProjectile::~BarrierProjectile()
{
    while (collisionData.size != 0) {
        RemoveCollision(0);
    }
    Predestroy();
}
