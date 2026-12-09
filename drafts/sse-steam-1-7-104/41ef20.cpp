// Near miss: 46.26% | other
// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41ef20 ActorValueOwner::Get_weapon_speed
// Adapted bodies: none
#include "include/41ef20/ActorValueOwner_41ef20.h"

float ActorValueOwner::Get_weapon_speed(TESObjectWEAP* weapon, bool leftHand)
{
    if (weapon) {
        float mult = GetActorValue(leftHand ? kLeftWeaponSpeedMult : ActorValue::kWeaponSpeedMult);
        if (!(mult > 0.0f && fabsf(mult) > kSpeedMultTolerance)) {
            mult = kNeutralSpeedMult;
        }
        if (weapon->IsTwoHanded() && weapon->IsMelee()) {
            mult *= g_twoHandedSpeedMult20a7c40;
        }
        return mult * weapon->speed;
    }
    return kNeutralSpeedMult;
}
