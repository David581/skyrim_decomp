// Source exposure: mixed (CrashLogger PDB names, merged package declarations with community and sibling names and the pinned image listing).
// Code origin: original reconstruction using the field pattern of TESUseWeaponPackageData_4a1aa0.h and field meanings from TESUseWeaponPackageData_4a1770.h.
// SPDX-License-Identifier: CC0-1.0
// 0x4a17f0 TESUseWeaponPackageData::TESUseWeaponPackageData
// CI hash: 0x4a17f0 ??0TESUseWeaponPackageData@@QEAA@UWeaponBurstRecord@@@Z
// Adapted bodies: none
#include "TESUseWeaponPackageData_4a17f0.h"

// In this record format a zero burst count means continuous fire.
TESUseWeaponPackageData::TESUseWeaponPackageData(WeaponBurstRecord data)
{
    attackTarget = nullptr;
    location = nullptr;
    weapon = nullptr;
    alwaysHit = data.alwaysHit;
    noDamage = data.noDamage;
    crouch = data.crouch;
    holdFire = data.holdFire;
    volleyFire = data.volleyFire;
    repeatFire = data.burstCount == 0;
    burstCount = data.burstCount;
    minShots = data.minShots;
    maxShots = data.maxShots;
    minWait = data.minWait;
    maxWait = data.maxWait;
}
