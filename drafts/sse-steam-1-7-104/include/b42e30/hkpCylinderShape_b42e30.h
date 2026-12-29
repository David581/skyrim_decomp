// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCylinderShape_b42980.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_xyzMask19bb0f0, Dot3Sph, Cross3Sph, a_left, a_right, prod, sum, out: GUESS(low)
// hkpCylinderShape, hkVector4, endpoints, unk50, unk28, unk2C, radius: from bshavok/hkpCylinderShape_b42980.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkpCylinderShape_b42980.h"

extern const __m128 g_xyzMask19bb0f0;  // data at 0x19bb0f0

__forceinline float Dot3Sph(const __m128& a_left, const __m128& a_right)
{
    float        out;
    const __m128 prod = _mm_mul_ps(a_left, a_right);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    _mm_store_ss(&out, sum);
    return out;
}

__forceinline __m128 Cross3Sph(const __m128& a_left, const __m128& a_right)
{
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xC9), _mm_shuffle_ps(a_right, a_right, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xD2), _mm_shuffle_ps(a_right, a_right, 0xC9)));
}
