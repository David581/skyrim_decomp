// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c4c10 Character::CountDownRegenDelay6c4c10
// Adapted bodies: none
#include "Character_6c4c10.h"

bool Character::CountDownRegenDelay6c4c10(ActorValue value, float elapsed)
{
    bool stillDelayed = false;
    if (currentProcess) {
        float delay = currentProcess->GetActorValueRegenDelay(value);
        if (delay > 0.0f) {
            delay -= elapsed;
            if (!(delay > 0.0f)) {
                delay = 0.0f;
            }
            currentProcess->StoreActorValueRegenDelay700180(value, delay);
            stillDelayed = delay > 0.0f;
        }
    }
    return stillDelayed;
}
