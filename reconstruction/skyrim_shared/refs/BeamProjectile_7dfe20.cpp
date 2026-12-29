// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dfe20 BeamProjectile::BeamProjectile
// CI hash: 0x7dfe20 ??0BeamProjectile@@QEAA@AEBULaunchData@@@Z
// Adapted bodies: none
#include "BeamProjectile_7dfe20.h"

// Launches a beam; the launch data says whether the cone of fire is forced on it.
BeamProjectile::BeamProjectile(const LaunchData& a_launchData) :
    Projectile(a_launchData),
    unk240(a_launchData.forceConeOfFire)
{
    formType = kBeamProjectileForm;
}
