// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_zeroVector19ba670, Clamp, SumFirstThree, a_value, a_low, a_high, a_lanes: GUESS(low)
// hkgpMeshView, GetClosestPoint: GUESS(low) STANDIN; as in the merged header bshavok/hkgpMeshView_1143300.h, whose hkVector4 has its own copy functions; here a vector is copied as plain data
// MoveToOffset, a_offset, a_direction, a_point, a_steps, a_normal, a_isInside: GUESS(low)
// hkVector4: from the included header, labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include <intrin.h>

#include "bshavok/hkVector4.h"

// A mesh that can find the point of its surface next to another point.
class hkgpMeshView
{
public:
    // Finds the closest point of the surface. This unit reads the result as a squared distance and a_normal as a direction; the merged unit calls them a distance and a point.
    float GetClosestPoint(const hkVector4& a_point, hkVector4& a_normal, bool* a_isInside) const;  // callee at 0x1143300
    float MoveToOffset(float a_offset, const hkVector4& a_direction, hkVector4& a_point, std::int32_t a_steps) const;  // compared: 0x1148170
};

extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670

inline float Clamp(float a_value, float a_low, float a_high)
{
    if (a_value < a_low) {
        return a_low;
    }
    if (a_value > a_high) {
        return a_high;
    }
    return a_value;
}

// The sum of the first three lanes, in every lane.
inline __m128 SumFirstThree(const __m128& a_lanes)
{
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_lanes, a_lanes, 0x55), a_lanes);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_lanes, a_lanes, 0xAA), xy);  // the sum of the first three lanes
    return _mm_shuffle_ps(sum, sum, 0x00);  // copies the first lane to all
}
