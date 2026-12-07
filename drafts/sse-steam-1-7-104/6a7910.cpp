// Near miss: 68.51% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7910 Character::UpdateCachedRadius6a7910
// Adapted bodies: none
#include "include/6a7910/Character_6a7910.h"

#include <algorithm>


float Character::UpdateCachedRadius6a7910()
{
    const NiPoint3 boundMax = GetBoundMax();
    const NiPoint3 boundMin = GetBoundMin();
    const float width = boundMax.x - boundMin.x;
    const float depth = boundMax.y - boundMin.y;
    const float extent = depth > width ? depth : width;
    if (extent > 0.0f) {
        const float radius = std::max(g_minimumActorRadius6a7910, GetScale() * extent * 0.5f);
        AIProcess* process = currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedRadius = radius;
            process->cachedValues->dirtyFlags |= CachedValues::kRadiusDirty;
        }
        return radius;
    }
    return g_minimumActorRadius6a7910;
}
