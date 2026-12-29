// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// SimdRealc4e5b0, value, operator+, operator*, operator/, VectorInterpolation_c4e5b0, InterpolateCubic, g_vectorOne1829440, a_value, a_other, a_time, a_knots, a_values, a_result: GUESS(low)
#pragma once

#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkVector4.h"

extern const __m128 g_vectorOne1829440;  // external: 0x1829440; four times 1.0

// One number broadcast across all four lanes of a vector register.
struct SimdRealc4e5b0
{
    explicit SimdRealc4e5b0(float a_value) :
        value(_mm_set1_ps(a_value))  // spread the scalar to all four lanes
    {}
    explicit SimdRealc4e5b0(__m128 a_value) : value(a_value) {}

    SimdRealc4e5b0 operator+(const SimdRealc4e5b0& a_other) const
    {
        const __m128 sum = _mm_add_ps(value, a_other.value);  // add all four lanes
        return SimdRealc4e5b0(_mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0)));  // keep all lanes equal
    }

    SimdRealc4e5b0 operator*(const SimdRealc4e5b0& a_other) const
    {
        const __m128 prod = _mm_mul_ps(value, a_other.value);  // multiply all four lanes
        return SimdRealc4e5b0(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(0, 0, 0, 0)));  // keep all lanes equal
    }

    SimdRealc4e5b0 operator/(const SimdRealc4e5b0& a_other) const
    {
        const __m128 quot = _mm_div_ps(value, a_other.value);  // divide all four lanes
        return SimdRealc4e5b0(_mm_shuffle_ps(quot, quot, _MM_SHUFFLE(0, 0, 0, 0)));  // keep all lanes equal
    }

    __m128 value;  // 00
};

// Host of the cubic B-spline vector interpolator.
class VectorInterpolation_c4e5b0
{
public:
    static void InterpolateCubic(float a_time, const void*, const float* a_knots, const hkVector4* a_values, hkVector4* a_result);  // compared: 0xc4e5b0
};
