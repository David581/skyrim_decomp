// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6924f0 Actor::GetWalkSpeed
// Adapted bodies: none
#include "Actor_6924f0.h"

// Without cached values, calculates the actor's walk speed; returns the cached walk speed when its flag is set, otherwise calculates and caches it.
inline float AIProcess::GetCachedWalkSpeed(const Actor* a_actor) const
{
    if (!cachedValues) {
        return a_actor->CalculateWalkSpeed();
    }
    if (!cachedValues->IsWalkSpeedStale()) {
        return cachedValues->cachedWalkSpeed;
    }
    return a_actor->CalculateCachedWalkSpeed();
}

// Returns the current process's cached walk speed, or calculates it when there is no process.
float Actor::GetWalkSpeed() const
{
    if (currentProcess) {
        return currentProcess->GetCachedWalkSpeed(this);
    }
    return CalculateWalkSpeed();
}