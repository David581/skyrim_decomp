// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x421a40 TESForm::Function421a40
// Adapted bodies: none
#include "TESForm_421a40.h"

static float Remap(float a_input, float a_origin, float a_span)
{
    float scaled = (a_input - a_origin) / a_span * (g_scale20aab68 - 1.0f) + 1.0f;
    return scaled > 0.0f ? scaled : 0.0f;
}

float TESForm::Function421a40(float a_input)
{
    float span;
    float origin;
    if (g_rangeFrom20770b0 && g_rangeEnd2077128) {
        float from = g_rangeFrom20770b0->value;
        float to = g_rangeEnd2077128->value;
        origin = from;
        span = to - from;
        if (span == 0.0f) {
            span = 1.0f;
        }
    } else {
        span = 1.0f;
        origin = 1.0f;
    }
    return Remap(a_input, origin, span);
}
