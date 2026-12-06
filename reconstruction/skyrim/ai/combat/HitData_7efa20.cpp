// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7efa20 HitData::Reset
// Adapted bodies: none
#include "HitData_7efa20.h"

void HitData::Reset()
{
    skill = -1;
    damageLimb = -1;
    totalDamage = 0.0f;
    physicalDamage = 0.0f;
    targetedLimbDamage = 0.0f;
    percentBlocked = 0.0f;
    resistedPhysicalDamage = 0.0f;
    resistedTypedDamage = 0.0f;
    stagger = 0.0f;
    hitPosition = g_zeroPoint331c458;
    hitDirection = g_zeroPoint331c458;
    weapon = nullptr;
    sneakAttackBonus = 1.0f;
    criticalEffect = nullptr;
    attackDataSpell = nullptr;
    VATSCommand = nullptr;
    criticalDamageMult = 0.0f;
    flags = 0;
    bonusHealthDamageMult = 1.0f;
    pushBack = 0.0f;
    reflectedDamage = 0.0f;
    equipIndex = 0;
}
