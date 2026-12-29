// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e27e0 ConeProjectile::Handle3DLoaded
// CI hash: 0x7e27e0 ?Handle3DLoaded@ConeProjectile@@QEAAXXZ
// Adapted bodies: ConeProjectile::Handle3DLoaded from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_o2.cpp:123
#include "ConeProjectile_7e27e0.h"

#include <cmath>

// Sets the flags a cone needs once its model is there, and works out the width of the cone from its base form.
void ConeProjectile::Handle3DLoaded()
{
    const bool hitScan = g_vats31a5720->mode == kPlaybackMode ? false : GetProjectileBase()->IsHitScan();
    const bool hasGravity = GetProjectileBase()->GetGravity() > 0.0f;
    SetFlag(1 << 0, hitScan);
    SetFlag(1 << 3, hitScan);
    SetFlag(1 << 5, hitScan);
    SetFlag(1 << 1, hitScan);
    SetFlag(kUsesGravity, hasGravity && !hitScan);
    SetFlag(1 << 15, !hitScan);
    SetFlag(1 << 13, hitScan);
    flags |= 1 << 23;

    const BGSProjectile* const base = GetProjectileBase();
    float                      tangent = 0.0f;
    if (base->coneSpread > 0.0f) {
        tangent = std::tan(base->coneSpread * kDegToRad);
    }
    coneAngleTangent = tangent;
    initialCollisionSphereRadius = base->collisionRadius;
    collisions.clear();
}
