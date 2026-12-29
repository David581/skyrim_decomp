// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba8b80 hkpGunProjectile_ba8b80::Functionba8b80
// CI hash: 0xba8b80 ?Functionba8b80@hkpGunProjectile_ba8b80@@QEAAXXZ
// Adapted bodies: none.
#include "hkpGunProjectile_ba8b80.h"

// Lets go of the fired body; a body that is still in a world is dealt with first.
void hkpGunProjectile_ba8b80::Functionba8b80()
{
    if (body) {
        if (body->world) {
            Functionba88a0();
        }
        body->RemoveReference();
        body = nullptr;
    }
}
