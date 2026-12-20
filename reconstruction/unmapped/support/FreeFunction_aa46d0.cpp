// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa46d0 Functionaa46d0
// Adapted bodies: none
#include "FreeFunction_aa46d0.h"
#include <intrin.h>

// Scales the axis by the sine of the scaled angle and writes the cosine as the last lane.
void Functionaa46d0(float* a_out, const float* a_axis, float a_angle)
{
    a_angle = a_angle * g_angleScale;
    float sineValue = sinf(a_angle);
    __m128 sine = _mm_set1_ps(sineValue);  // Vector broadcast sine value
    __m128 scaled = _mm_mul_ps(sine, *reinterpret_cast<const __m128*>(a_axis));  // Vector scale axis lanes
    *reinterpret_cast<__m128*>(a_out) = scaled;
    float cosineValue = cosf(a_angle);
    a_out[3] = cosineValue;
}
