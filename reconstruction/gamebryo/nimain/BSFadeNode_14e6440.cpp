// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6440 BSFadeNode::UpdateFadeLevel
// Adapted bodies: none
#include "BSFadeNode_14e6440.h"

#include <algorithm>
#include <cmath>

// Picks the detail level for the given screen size and steps the fade between levels.
void BSFadeNode::UpdateFadeLevel(float screenSize)
{
    previousLevel = currentLevel;
    levelChanged = false;
    std::uint8_t level = currentLevel;

    if ((fadeState == 2 && currentFade == 1.0f) || !g_fadeUpdatesPaused20d663c) {
        float multiplier = 1.0f;
        if (scaleFlags109 & 2) {
            multiplier = std::pow(g_lodRadiusBase20d6684,
                std::log(worldBound.radius / g_lodRadiusUnit20d6680) * g_lodRadiusExponent20d6694);
        }

        float nearLimit;
        const float* farLimit;
        if (fadeKind == 4 && GetRTTI() == &g_altFadeNodeRtti33d3cd8) {
            nearLimit = g_altNearFadeLimit33d3c38;
            farLimit = &g_altFadeLimit33d3c68;
        } else {
            nearLimit = g_nearFadeLimit33d3c2c;
            farLimit = &g_farFadeLimit33d3c5c;
        }

        float nearScaled = nearLimit * multiplier;
        if (nearLimit > 0.0f) {
            nearScaled = g_minimumFadeLimit34869a8 > nearScaled ? g_minimumFadeLimit34869a8 : nearScaled;
        }
        float farScaled = *farLimit * multiplier;
        if (*farLimit > 0.0f) {
            farScaled = g_minimumFadeLimit34869a8 > farScaled ? g_minimumFadeLimit34869a8 : farScaled;
        }

        if (screenSize > nearScaled) {
            level = 1;
        } else if (screenSize > farScaled) {
            level = 2;
        } else {
            level = 3;
        }
    }

    if (unk13C < g_fadeFrame20d6690 - 20 || !g_fadeUpdatesPaused20d663c) {
        currentLevel = level;
        fadeState = 2;
        return;
    }

    if (fadeState > 2) {
        fadeState = 3;
        fadeProgress = std::min(fadeProgress + g_frameSeconds20d68d4 / g_fadeSeconds20d667c, 1.0f);
        if (fadeProgress == 1.0f) {
            currentLevel = currentLevel + 1;
            fadeState = 2;
            levelChanged = true;
        }
    } else if (fadeState < 2) {
        fadeState = 1;
        fadeProgress = std::max(fadeProgress - g_frameSeconds20d68d4 / g_fadeSeconds20d667c, 0.0f);
        if (fadeProgress == 0.0f) {
            fadeState = 2;
            levelChanged = true;
        }
    } else if (previousLevel < level) {
        fadeState = 4;
        levelChanged = true;
        fadeProgress = 0.0f;
    } else if (previousLevel > level) {
        fadeState = 0;
        levelChanged = true;
        fadeProgress = 1.0f;
        currentLevel = level;
    }
}
