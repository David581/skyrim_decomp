// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7a80 Actor::ComputeLength
// Adapted bodies: none
#include "TESObjectREFR_6a7a80.h"

#include <algorithm>

// Measures the front-to-back extent of the bounds at the current scale, at least 32 units, and caches it in the process.
float Actor::ComputeLength()
{
    float result = 32.0f;
    const NiPoint3 boundMax = GetBoundMax();
    const NiPoint3 boundMin = GetBoundMin();
    float length = boundMax.y - boundMin.y;
    if (length > 0.0f) {
        length *= GetScale();
        result = std::max(result, length);
        AIProcess* process = currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedLength = result;
            process->cachedValues->flags |= kLengthCached;
        }
    }
    return result;
}
