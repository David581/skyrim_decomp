// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a79d0 Actor::ComputeWidth
// Adapted bodies: none
#include "TESObjectREFR_6a79d0.h"

#include <algorithm>

// Measures the side-to-side extent of the bounds at the current scale, at least 32 units, and caches it in the process.
float Actor::ComputeWidth()
{
    float result = 32.0f;
    const NiPoint3 boundMax = GetBoundMax();
    const NiPoint3 boundMin = GetBoundMin();
    float width = boundMax.x - boundMin.x;
    if (width > 0.0f) {
        width *= GetScale();
        result = std::max(result, width);
        AIProcess* process = currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedWidth = result;
            process->cachedValues->flags |= kWidthCached;
        }
    }
    return result;
}
