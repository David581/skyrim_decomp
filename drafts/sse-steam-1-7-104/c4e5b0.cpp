// Near miss: 61.39% | register-schedule
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4e5b0 VectorInterpolation_c4e5b0::InterpolateCubic
// Adapted bodies: none
#include "include/c4e5b0/VectorInterpolation_c4e5b0.h"

// Evaluates a cubic B-spline over four control vectors from six knot times.
void VectorInterpolation_c4e5b0::InterpolateCubic(
    float            a_time,
    const void*,
    const float*     a_knots,
    const hkVector4* a_values,
    hkVector4*       a_result)
{
    const SimdRealc4e5b0 right1(a_knots[3] - a_time);
    const SimdRealc4e5b0 left2(a_time - a_knots[1]);
    const SimdRealc4e5b0 left1(a_time - a_knots[2]);
    const SimdRealc4e5b0 right2(a_knots[4] - a_time);

    // Degree 1 basis functions.
    const SimdRealc4e5b0 t10 = SimdRealc4e5b0(g_vectorOne1829440) / (left1 + right1);
    const SimdRealc4e5b0 n10 = t10 * right1;
    const SimdRealc4e5b0 t20 = n10 / (left2 + right1);

    // Degree 2 basis functions.
    const SimdRealc4e5b0 n11 = t10 * left1;
    const SimdRealc4e5b0 n20 = t20 * right1;
    const SimdRealc4e5b0 s20 = t20 * left2;
    const SimdRealc4e5b0 t21 = n11 / (right2 + left1);
    const SimdRealc4e5b0 n21 = (t21 * right2) + s20;
    // Degree 3 basis functions.
    const SimdRealc4e5b0 right3(a_knots[5] - a_time);
    const SimdRealc4e5b0 left3(a_time - a_knots[0]);
    const SimdRealc4e5b0 t30 = n20 / (left3 + right1);
    const SimdRealc4e5b0 b0 = t30 * right1;
    const SimdRealc4e5b0 t31 = n21 / (right2 + left2);
    const SimdRealc4e5b0 s31 = t31 * left2;
    const SimdRealc4e5b0 b1 = (right2 * t31) + t30 * left3;
    const SimdRealc4e5b0 t32 = t21 * left1 / (right3 + left1);
    const SimdRealc4e5b0 b2 = (right3 * t32) + s31;
    const SimdRealc4e5b0 b3 = t32 * left1;

    // Blend the four control vectors by the cubic basis weights.
    const __m128 term0 = _mm_mul_ps(b0.value, _mm_load_ps(a_values->quad));  // first control vector
    const __m128 term1 = _mm_mul_ps(b1.value, _mm_load_ps(a_values[1].quad));  // second control vector
    const __m128 term2 = _mm_mul_ps(b2.value, _mm_load_ps(a_values[2].quad));  // third control vector
    const __m128 term3 = _mm_mul_ps(b3.value, _mm_load_ps(a_values[3].quad));  // fourth control vector
    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(term2, term1), term0), term3);  // weighted sum of all four
    _mm_store_ps(a_result->quad, sum);  // aligned output vector
}
