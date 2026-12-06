// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6fe170 ActorProcess::ResetFade6fe170
// Adapted bodies: none
#include "ActorProcess_6fe170.h"

void ActorProcess::ResetFade6fe170(Actor* actor)
{
    if (high) {
        high->fadeState = FadeState6fe170::kFadeReset6fe170;
        high->fadeTrigger = nullptr;
        if (0.0F >= high->fadeAlpha) {
            high->fadeAlpha = 1.0F;
        }
        actor->StopCombat();
        actor->StopMoving(1.0F);
    }
}
