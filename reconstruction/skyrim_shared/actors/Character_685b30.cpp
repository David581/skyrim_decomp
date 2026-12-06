// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x685b30 Character::GetEyeHeight685b30
// Adapted bodies: none
#include "Character_685b30.h"

float Character::GetEyeHeight685b30(bool fromEyes)
{
    if (fromEyes) {
        if (this == player31df300) {
            return playerCamera31a5478->GetEyeHeight8f8c70() * kEyeHeightFraction;
        }
        AIProcess* process = currentProcess;
        if (!process || !process->cachedValues || process->cachedValues->IsEyeLevelStale()) {
            return UpdateCachedEyeLevel6a7bd0() * kEyeHeightFraction;
        }
        return process->cachedValues->cachedEyeLevel * kEyeHeightFraction;
    }
    return GetHeight() * kEyeHeightFraction;
}
