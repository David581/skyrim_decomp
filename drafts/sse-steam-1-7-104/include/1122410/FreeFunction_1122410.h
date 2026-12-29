// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_epsilon1829400, g_realMax1867468, GetSegmentSegmentDistance1122410, a_startA, a_endA, a_startB, a_endB, a_fractionA, a_fractionB: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cmath>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

extern const float g_epsilon1829400;  // data at 0x1829400
extern const float g_realMax1867468;  // data at 0x1867468

// Computes the closest distance and clamped segment fractions between two 3D line segments.
float GetSegmentSegmentDistance1122410(
    const hkVector4& a_startA,
    const hkVector4& a_endA,
    const hkVector4& a_startB,
    const hkVector4& a_endB,
    float&           a_fractionA,
    float&           a_fractionB);
