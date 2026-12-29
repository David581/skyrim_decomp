// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCylinderShape_b42980.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_invStep20c2eb8, g_step20c2ebc, g_absMask17ed6c0, Dot3Cyl, a_left, a_right, prod, sum, out: GUESS(low)
// hkpCylinderShape, hkVector4, endpoints, unk50, unk28, g_truncationOffset20c2ec0: from bshavok/hkpCylinderShape_b42980.h, labelled there
#pragma once

#include <cmath>
#include <cstdint>
#include <cstring>

#include "../../../../reconstruction/bshavok/hkpCylinderShape_b42980.h"

extern float        g_invStep20c2eb8;  // data at 0x20c2eb8
extern float        g_step20c2ebc;     // data at 0x20c2ebc
extern const __m128 g_absMask17ed6c0;  // data at 0x17ed6c0

inline float Dot3Cyl(const __m128& a_left, const __m128& a_right)
{
    const __m128 prod = _mm_mul_ps(a_left, a_right);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    float        out;
    _mm_store_ss(&out, sum);
    return out;
}
