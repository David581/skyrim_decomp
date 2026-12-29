// Source exposure: mixed (community headers; the image's run-time type information; sibling names and a Fallout 4 symbol file name through merged headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a18e0 TESUseWeaponPackageData::Copy
// CI hash: 0x4a18e0 ?Copy@TESUseWeaponPackageData@@UEAAXPEAVTESPackageData@@PEAVTESForm@@@Z
// Adapted bodies: none.
#include "TESUseWeaponPackageData_4a18e0.h"

// Takes over the values of other package data of this kind, with copies of its target and its location. Data of
// another kind changes nothing.
void TESUseWeaponPackageData::Copy(TESPackageData* a_package, TESForm* a_form)
{
    const TESUseWeaponPackageData* const other = dynamic_cast<TESUseWeaponPackageData*>(a_package);
    if (other) {
        delete pAttackTarget;
        pAttackTarget = nullptr;
        if (other->pAttackTarget) {
            pAttackTarget = new PackageTarget();
            pAttackTarget->Function4a5d10(other->pAttackTarget);
        }
        pWeapon = other->pWeapon;
        delete pTargetLocation;
        pTargetLocation = nullptr;
        if (other->pTargetLocation) {
            pTargetLocation = new PackageLocation();
            pTargetLocation->Function4a37a0(other->pTargetLocation, false);
        }
        bAlwaysHit = other->bAlwaysHit;
        bDoNoDamage = other->bDoNoDamage;
        bCrouch = other->bCrouch;
        bHoldFire = other->bHoldFire;
        bVolleyFire = other->bVolleyFire;
        bRepeatFire = other->bRepeatFire;
        sBurstCount = other->sBurstCount;
        sVolleyShotsMin = other->sVolleyShotsMin;
        sVolleyShotsMax = other->sVolleyShotsMax;
        fVolleyWaitMin = other->fVolleyWaitMin;
        fVolleyWaitMax = other->fVolleyWaitMax;
    }
}
