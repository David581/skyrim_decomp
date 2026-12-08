// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5b40 Actor::DoGetMovementWidth
// Adapted bodies: none
#include "Actor_6b5b40.h"

static bool IsFlagBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) == 0;
}

// The process's cached width when it is valid, else a fresh calculation.
static float GetActorWidth(Actor* a_actor)
{
    const AIProcess* const process = a_actor->currentProcess;
    const CachedValues* const cached = process ? process->cachedValues : nullptr;
    if (!cached || IsFlagBitClear(cached->flags, CachedValues::kWidthValidBit)) {
        return a_actor->CalculateWidth();
    }
    return cached->cachedWidth;
}

float Actor::DoGetMovementWidth()
{
    return GetActorWidth(this);
}
