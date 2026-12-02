// Source exposure: mixed (pinned image listing and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; NiPoint3 follows the cited declaration.
// 0x2b0680 TESObjectLAND::Function2b0680
// Adapted bodies: none
#include "TESObjectLAND_2b0680.h"

// Has the lookup fill a point for the given position and returns that point's third coordinate.
// The point starts at zero through its member initialisers, which the compiler stores as immediates.
bool TESObjectLAND::Function2b0680(std::int32_t a_x, std::int32_t a_y, float* a_z)
{
    NiPoint3 point;
    Function2b3870(a_x, a_y, &point);
    *a_z = point.z;
    return true;
}
