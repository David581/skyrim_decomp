// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x722b70 ActorProcess::LeaveFurniture722b70
// Adapted bodies: none
#include "ActorProcess_722b70.h"

void ActorProcess::LeaveFurniture722b70(Actor* actor)
{
    if (g_player3230778->Function741350() || !middleHigh) {
        return;
    }
    if (middleHigh->currentFurnitureMarkerID == kNoMarker) {
        actor->StopInteractingQuick(true);
        return;
    }
    if (!TryKeepFurnitureUse722310(actor) && middleHigh) {
        middleHigh->useState308 = 0;
    }
}
