// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x836880 CombatMagicCasterLight::ShouldCast
// Adapted bodies: none
#include "CombatMagicCasterLight_836880.h"

bool CombatMagicCasterLight::ShouldCast(CombatMagicTarget* target)
{
    bool result = false;
    if (IsReady(target)) {
        if (!CanReach(target)) {
            result = true;
        }
    }
    return result;
}
