// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e1630 ConeProjectile::ConeProjectile
// CI hash: 0x7e1630 ??0ConeProjectile@@QEAA@XZ
// Adapted bodies: ConeProjectile::ConeProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp:339
#include "ConeProjectile_7e1630.h"

// Makes a cone projectile without a cone, an origin or collisions.
ConeProjectile::ConeProjectile() :
    impactResult(0),
    environmentTimer(0.0f),
    coneAngleTangent(0.0f),
    initialCollisionSphereRadius(0.0f)
{
    formType = kConeProjectileForm;
}
