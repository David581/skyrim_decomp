// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x687450 Actor::Function687450
// Adapted bodies: none
#include "Actor_687450.h"

static bool IsFlagBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) == 0;
}

float Actor::Function687450()
{
    if (this == g_cameraEyeActor) {
        return g_thePlayerCamera->GetZ_14084B090();
    }
    const AIProcess* const process = currentProcess;
    const CachedValues* const cached = process ? process->cachedValues : nullptr;
    if (!cached || IsFlagBitClear(cached->flags, CachedValues::kEyeLevelValidBit)) {
        return CalculateEyeLevel();
    }
    return cached->cachedEyeLevel;
}
