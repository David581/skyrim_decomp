// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7e3300 ConeProjectile::Function7e3300
// Adapted bodies: none
#include "ConeProjectile_7e3300.h"

#include <cmath>

namespace
{
    constexpr float kDegreesToRadians = 0.017453292f;
}

void ConeProjectile::Function7e3300()
{
    const BGSProjectile* const projectile = baseObject;
    coneAngleTangent = projectile->data.coneSpread > 0.0f ? std::tanf(projectile->data.coneSpread * kDegreesToRadians) : 0.0f;
    initialCollisionSphereRadius = projectile->data.collisionRadius;
}
