// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7de080 ArrowProjectile::UpdateImpl
// Adapted bodies: none
#include "ArrowProjectile_7de080.h"

// Runs the missile update, then clears flag bit 18 and resets the fade node once the age passes the threshold.
void ArrowProjectile::UpdateImpl(float a_delta)
{
    MissileProjectile::UpdateImpl(a_delta);
    if (TestBit(flags1D4, 18) && !(g_ageThreshold20a74a8 > age1C8)) {
        NiAVObject* node = Get3D2();
        if (node) {
            node->AsFadeNode03()->Function2e6480(false);
        }
        flags1D4 &= ~(1u << 18);
    }
}
