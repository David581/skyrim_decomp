// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x866b20 Character::Function866b20
// Adapted bodies: none
#include "TESObjectREFR_866b20.h"

// Reach with a weapon, scaled by the reference's scale; ranged weapon types get a fixed reach.
float Character::Function866b20(TESObjectWEAP* weapon)
{
    const float scale = GetScale();
    float reach;
    if (!weapon || weapon == g_unarmedWeapon31df2c0) {
        reach = Function6874a0();
    } else {
        if (!weapon->IsMelee()) {
            return scale * 128.0f;
        }
        reach = Function41f5c0(weapon->weaponData.reach);
    }
    return reach * scale;
}
