// Source exposure: mixed (community headers; the image's run-time type information; sibling names and a Fallout 4 symbol file name through merged headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a1ec0 TESUseWeaponPackageData::LoadGame
// CI hash: 0x4a1ec0 ?LoadGame@TESUseWeaponPackageData@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none.
#include "TESUseWeaponPackageData_4a1ec0.h"

// Reads a form ID and returns its weapon, or null when there is none.
static inline TESObjectWEAP* ReadWeapon(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadFormID637ab0(a_buffer, formID);
    return dynamic_cast<TESObjectWEAP*>(TESForm::LookupByID(formID));
}

// Reads the values back from a save: the numbers, the weapon, and the target and the location when they were saved.
void TESUseWeaponPackageData::LoadGame(BGSLoadFormBuffer* a_buf)
{
    a_buf->LoadDataEndian(&bAlwaysHit, sizeof(bAlwaysHit), sizeof(bAlwaysHit));
    a_buf->LoadDataEndian(&bDoNoDamage, sizeof(bDoNoDamage), sizeof(bDoNoDamage));
    a_buf->LoadDataEndian(&bCrouch, sizeof(bCrouch), sizeof(bCrouch));
    a_buf->LoadDataEndian(&bHoldFire, sizeof(bHoldFire), sizeof(bHoldFire));
    a_buf->LoadDataEndian(&bVolleyFire, sizeof(bVolleyFire), sizeof(bVolleyFire));
    a_buf->LoadDataEndian(&bRepeatFire, sizeof(bRepeatFire), sizeof(bRepeatFire));
    a_buf->LoadDataEndian(&sBurstCount, sizeof(sBurstCount), sizeof(sBurstCount));
    a_buf->LoadDataEndian(&sVolleyShotsMin, sizeof(sVolleyShotsMin), sizeof(sVolleyShotsMin));
    a_buf->LoadDataEndian(&sVolleyShotsMax, sizeof(sVolleyShotsMax), sizeof(sVolleyShotsMax));
    a_buf->LoadDataEndian(&fVolleyWaitMin, sizeof(fVolleyWaitMin), sizeof(fVolleyWaitMin));
    a_buf->LoadDataEndian(&fVolleyWaitMax, sizeof(fVolleyWaitMax), sizeof(fVolleyWaitMax));

    pWeapon = ReadWeapon(a_buf);

    bool hasTarget = false;
    a_buf->LoadDataEndian(&hasTarget, sizeof(hasTarget), sizeof(hasTarget));
    if (hasTarget) {
        pAttackTarget = new PackageTarget();
        pAttackTarget->LoadGame(a_buf);
    }

    bool hasLocation = false;
    a_buf->LoadDataEndian(&hasLocation, sizeof(hasLocation), sizeof(hasLocation));
    if (hasLocation) {
        pTargetLocation = new PackageLocation();
        pTargetLocation->LoadGame(a_buf);
    }
}
