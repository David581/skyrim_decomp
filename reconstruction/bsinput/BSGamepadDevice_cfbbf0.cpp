// Source exposure: mixed (community headers; executable RTTI; 2013 map name; the in-tree unit BSGamepadDevice_cfbcc0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scaling arithmetic was written to agree with the in-tree CC0 unit BSGamepadDevice_cfbcc0 (cross-check, no body adapted); virtual slot numbers observed in the listing, order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcfbbf0 BSGamepadDevice::NormalizeThumbstickValue
// Adapted bodies: none
#include "BSGamepadDevice_cfbbf0.h"

#include <cmath>

// Reads the stick through ProcessRawInput and scales it so its length runs from 0 at the dead zone to 1 at the maximum.
void BSGamepadDevice::NormalizeThumbstickValue(std::int32_t a_rawX, std::int32_t a_rawY, float a_deadzone, float a_maxMagnitude, float* a_outX, float* a_outY)
{
    float x = 0.0f;
    float y = 0.0f;
    ProcessRawInput(a_rawX, a_rawY, x, y);
    const float magnitude = std::sqrt(y * y + x * x);
    float scale;
    if (magnitude > 0.0f) {
        float t = (magnitude - a_deadzone) / (a_maxMagnitude - a_deadzone);
        t = t < 0.0f ? 0.0f : t;
        scale = (t < 1.0f ? t : 1.0f) / magnitude;
    } else {
        scale = 0.0f;
    }
    *a_outX = scale * x;
    *a_outY = scale * y;
}
