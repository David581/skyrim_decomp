// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ecca0 GrenadeProjectile::Handle3DLoaded
// Adapted bodies: none
#include "GrenadeProjectile_7ecca0.h"

void GrenadeProjectile::Handle3DLoaded()
{
    Projectile::Handle3DLoaded();
    stateBits1D4 |= 0x4u;
    if (TestBit(stateBits1D4, 10)) {
        stateBits1D4 |= 0x2u;
    }
    if ((baseObject->typeBits & 0x6u) == 0x2u) {
        stateBits1D4 |= 0x2000u;
    } else {
        stateBits1D4 &= ~0x2000u;
    }
    stateBits1D4 |= 0x8000u;
}
