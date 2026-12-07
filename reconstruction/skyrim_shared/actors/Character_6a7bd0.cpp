// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7bd0 Character::UpdateCachedEyeLevel6a7bd0
// Adapted bodies: none
#include "Character_6a7bd0.h"

void Character::UpdateCachedEyeLevel6a7bd0()
{
    float eyeLevel;
    if (GetPoseSlotC6() == 0) {
        eyeLevel = (GetBoundMax().z - GetBoundMin().z) * kStandingEyeFraction6a7bd0;
    } else {
        const float playerScale = g_player6a7bd0->eyeLevelScale908;
        eyeLevel = GetScale() * playerScale;
    }
    AIProcess* process = currentProcess;
    if (process && process->cachedValues) {
        process->cachedValues->cachedEyeLevel = eyeLevel;
        process->cachedValues->dirtyFlags |= CachedValues::kEyeLevelDirty;
    }
}
