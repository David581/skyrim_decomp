// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7b30 Actor::ComputeForwardLength
// Adapted bodies: none
#include "TESObjectREFR_6a7b30.h"

// Measures how far the bounds reach forward at the current scale and caches it in the process.
float Actor::ComputeForwardLength()
{
    // Without a forward extent the default length stands.
    float result = 16.0f;
    const NiPoint3 boundMax = GetBoundMax();
    const NiPoint3 boundMin = GetBoundMin();
    float forward = boundMax.y;
    if (forward - boundMin.y > 0.0f) {
        forward *= GetScale();
        result = forward;
        AIProcess* process = currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedForwardLength = forward;
            process->cachedValues->flags |= kForwardLengthCached;
        }
    }
    return result;
}
