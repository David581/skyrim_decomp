// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fe110 ActorProcess::Function6fe110
// Adapted bodies: none
#include "ActorProcess_6fe110.h"

void ActorProcess::Function6fe110(Target* a_target)
{
    if (high) {
        high->fadeState = 5;
        high->fadeTrigger = nullptr;
        if (high->fadeAlpha <= 0.0f) {
            high->fadeAlpha = 1.0f;
        }
        Function6a5050(a_target, 1.0f);
    }
}
