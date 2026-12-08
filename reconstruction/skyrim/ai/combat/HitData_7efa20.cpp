// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB class name and size; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7efa20 HitData::Reset
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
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
