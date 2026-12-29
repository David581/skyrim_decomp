// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e16e0 ConeProjectile::ConeProjectile
// CI hash: 0x7e16e0 ??0ConeProjectile@@QEAA@AEBULaunchData@@@Z
// Adapted bodies: ConeProjectile::ConeProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp:462
#include "ConeProjectile_7e16e0.h"

// Launches a cone projectile; the cone starts at the place the projectile is launched from.
ConeProjectile::ConeProjectile(const LaunchData& a_launchData) :
    Projectile(a_launchData),
    impactResult(0),
    environmentTimer(0.0f),
    coneAngleTangent(0.0f),
    initialCollisionSphereRadius(0.0f)
{
    formType = kConeProjectileForm;
    origin = a_launchData.origin;
}
