// Near miss: 46.1% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x421dc0 ActorValueOwner::ScaleByDiminishingCount
// Adapted bodies: none
#include "include/421dc0/ActorValueOwner_421dc0.h"

float ActorValueOwner::ScaleByDiminishingCount(ActorValueOwner* owner, float value, int count)
{
    const float times = static_cast<float>(count > 0 ? count : 0);
    float falloff;
    float scale;
    if (owner && owner->GetIsPlayerOwner()) {
        falloff = powf(g_playerCountFactor20aad18 * times, g_playerCountExponent20ab810);
        scale = g_playerScale20aad30;
    } else {
        falloff = powf(g_otherCountFactor20aace8 * times, g_otherCountExponent20ab7f8);
        scale = g_otherScale20aad00;
    }
    return (scale * value) * (kWhole - falloff);
}
