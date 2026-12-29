// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through ConeProjectile_7e16e0.h, the sources named there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the base classes now come from the merged skyrim_shared/refs/ConeProjectile_7e16e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7deb30 BarrierProjectile::Constructor
// CI hash: 0x7deb30 ??0BarrierProjectile@@QEAA@AEBULaunchData@@H@Z
// Adapted bodies: none
#include "BarrierProjectile_7deb30.h"

// Launches a barrier of the given width; nothing is inside it yet.
BarrierProjectile::BarrierProjectile(const LaunchData& a_launchData, std::int32_t a_width) :
    Projectile(a_launchData),
    width(static_cast<float>(a_width) * g_barrierWidthScale)
{
    formType = kBarrierProjectileForm;
}
