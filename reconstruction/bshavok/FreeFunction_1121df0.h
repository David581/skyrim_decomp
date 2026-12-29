// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_1121df0, GetSquaredDistanceToSegment, g_zero19ba4b0, g_minusOne1829450, a_point, a_start, a_end, a_toPoint, a_fraction: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include "bshavok/hkVector4_1081450.h"

// Four zeros.
extern const hkVector4 g_zero19ba4b0;
// Four times minus one.
extern const hkVector4 g_minusOne1829450;

namespace FreeFunction_1121df0
{
    // The square of the distance from a point to the part of a line between two ends. a_toPoint gets the way from the closest place to the
    // point; a_fraction, which may be null, gets where that place lies between the ends, from 0 to 1.
    float GetSquaredDistanceToSegment(const hkVector4& a_point, const hkVector4& a_start, const hkVector4& a_end, hkVector4& a_toPoint, float* a_fraction);
}
