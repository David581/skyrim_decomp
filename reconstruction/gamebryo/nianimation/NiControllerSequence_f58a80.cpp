// Source exposure: mixed (community declarations; sibling names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf58a80 NiControllerSequence::ComputeScaledTime
// Adapted bodies: NiControllerSequence::ComputeScaledTime follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:471
#include "NiControllerSequence_f58a80.h"

#include <cfloat>
#include <cmath>

// Advances the weighted time by frequency times the elapsed time (from zero when no time was stored yet),
// wraps it into the key range when cycleType is 0, clamps it to the key range and, when asked, stores the
// new times; returns the clamped time.
float NiControllerSequence::ComputeScaledTime(float a_time, bool a_storeLastTime)
{
    float weightedTime = weightedLastTime;
    float deltaTime;
    if (lastTime == -FLT_MAX) {
        weightedTime = 0.0f;
        deltaTime = a_time;
    } else {
        deltaTime = a_time - lastTime;
    }
    weightedTime += frequency * deltaTime;

    float scaledTime = weightedTime;
    if (cycleType == 0) {
        const float span = endKeyTime - beginKeyTime;
        if (span != 0.0f) {
            scaledTime -= beginKeyTime;
            if (scaledTime == span) {
                scaledTime = endKeyTime;
            } else {
                scaledTime = std::fmod(scaledTime, span) + beginKeyTime;
            }
            if (scaledTime < beginKeyTime) {
                scaledTime += span;
            }
        } else {
            scaledTime = beginKeyTime;
        }
    }

    if (scaledTime > endKeyTime) {
        scaledTime = endKeyTime;
    } else if (scaledTime < beginKeyTime) {
        scaledTime = beginKeyTime;
    }

    if (a_storeLastTime) {
        weightedLastTime = weightedTime;
        lastTime = a_time;
        lastScaledTime = scaledTime;
    }
    return scaledTime;
}
