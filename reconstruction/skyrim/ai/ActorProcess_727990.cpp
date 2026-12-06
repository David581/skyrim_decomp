// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x727990 ActorProcess::SetLastHitDamage
// Adapted bodies: none
#include "ActorProcess_727990.h"

void ActorProcess::SetLastHitDamage(const HitData& hit)
{
    if (!middleHigh) {
        return;
    }
    if (!middleHigh->lastHitData) {
        middleHigh->lastHitData = new HitData(hit);
    } else {
        *middleHigh->lastHitData = hit;
    }
}
