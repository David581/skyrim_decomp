// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x727a40 ActorProcess::PrepareHitData727a40
// Adapted bodies: none
#include "ActorProcess_727a40.h"

void ActorProcess::PrepareHitData727a40()
{
    if (!middleHigh) {
        return;
    }
    HitData* hit = middleHigh->lastHitData;
    if (!hit) {
        middleHigh->lastHitData = new HitData();
    } else {
        hit->Reset7efa20();
    }
}
