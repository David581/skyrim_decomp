// Near miss: 89.92% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6740 BSFadeNode::GetFadeLimits
// Adapted bodies: none
#include "include/14e6740/BSFadeNode_14e6740.h"

#include <cmath>

// Gives the two fade distances for this node, scaled by its bound when it asks for that.
void BSFadeNode::GetFadeLimits(float& nearLimit, float& farLimit)
{
    float multiplier = 1.0f;
    if (scaleFlags109 & 2) {
        multiplier = std::pow(g_lodRadiusBase20d6684,
            std::log(worldBound.radius / g_lodRadiusUnit20d6680) * g_lodRadiusExponent20d6694);
    }

    const float* nearBase;
    const float* farBase;
    if (fadeKind == 4 && GetRTTI() == &g_altFadeNodeRtti33d3cd8) {
        nearBase = &g_altNearFadeLimit33d3c38;
        farBase = &g_altFadeLimit33d3c68;
    } else {
        nearBase = &g_nearFadeLimit33d3c2c;
        farBase = &g_farFadeLimit33d3c5c;
    }

    nearLimit = multiplier * *nearBase;
    if (*nearBase > 0.0f && nearLimit < g_minimumFadeLimit34869a8) {
        nearLimit = g_minimumFadeLimit34869a8;
    }
    farLimit = *farBase * multiplier;
    if (*farBase > 0.0f && farLimit < g_minimumFadeLimit34869a8) {
        farLimit = g_minimumFadeLimit34869a8;
    }
}
