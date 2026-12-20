// Source exposure: mixed (community declarations, sibling source names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x75da50 Actor::Function75da50
#include "Actor_75da50.h"

#include <cmath>

// Adjusts a movement speed or threshold value based on target reference orientation when enabled.
float Actor::Function75da50(TESObjectREFR* a_ref, float a_value)
{
    if (!Function6abb10() || a_ref->Function6ab8e0() || !g_flag3244a80)
    {
        return a_value;
    }

    float threshold;
    if (g_flag3244a83)
    {
        threshold = g_float20b7538;
    }
    else
    {
        float scale = g_float20b7520;
        threshold = Function7627f0() * scale;
    }
    if (a_value > threshold)
    {
        NiPoint3 dir{ 0.0f, 0.0f, 0.0f };
        Function120e310(&a_ref->angle, &dir);
        float absZ = std::fabs(dir.z);
        if (absZ > 0.25f)
        {
            a_value = (a_value - threshold) * absZ + threshold;
        }
        else
        {
            return threshold;
        }
    }
    return a_value;
}
