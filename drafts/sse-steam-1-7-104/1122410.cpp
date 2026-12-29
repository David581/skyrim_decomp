// Near miss: 74.19% | control-flow
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1122410 GetSegmentSegmentDistance1122410
// Adapted bodies: none.
// Splat0, AddLanes3, Dot3Scalar, Dot3Splat, GetReal, a_vec, a_left, a_right, sum, prod, value, r, dirA, dirB, dotAB, dotAR, dotBR, lenSqA, lenSqB, denom, rawB, fracB, pointB, toPointB, sVec, rawA, fracA, pointA, delta, distVec: GUESS(low)
#include "include/1122410/FreeFunction_1122410.h"

namespace
{
    inline __m128 Splat0(const __m128& a_vec)
    {
        return _mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(0, 0, 0, 0));
    }

    inline __m128 AddLanes3(const __m128& a_vec)
    {
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(1, 1, 1, 1)), a_vec);
        return _mm_add_ss(_mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(2, 2, 2, 2)), sum);
    }

    __forceinline float Dot3Scalar(const __m128& a_left, const __m128& a_right)
    {
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        float value;
        _mm_store_ss(&value, AddLanes3(prod));
        return value;
    }

    inline __m128 Dot3Splat(const __m128& a_left, const __m128& a_right)
    {
        return Splat0(AddLanes3(_mm_mul_ps(a_left, a_right)));
    }

    inline float GetReal(const __m128& a_vec)
    {
        float value;
        _mm_store_ss(&value, a_vec);
        return value;
    }
}

// Computes the closest distance and clamped segment fractions between two 3D line segments.
float GetSegmentSegmentDistance1122410(
    const hkVector4& a_startA,
    const hkVector4& a_endA,
    const hkVector4& a_startB,
    const hkVector4& a_endB,
    float&           a_fractionA,
    float&           a_fractionB)
{
    const __m128 r = _mm_sub_ps(a_startB.quad, a_startA.quad);
    const __m128 dirB = _mm_sub_ps(a_endB.quad, a_startB.quad);
    const __m128 dirA = _mm_sub_ps(a_endA.quad, a_startA.quad);

    const float dotAR = Dot3Scalar(dirA, r);
    const float dotAB = Dot3Scalar(dirB, dirA);
    const float dotBR = Dot3Scalar(dirB, r);
    const float lenSqB = Dot3Scalar(dirB, dirB);
    const float lenSqA = Dot3Scalar(dirA, dirA);

    const float denom = lenSqA * lenSqB - dotAB * dotAB;
    if (std::fabs(denom) > g_epsilon1829400) {
        const float rawB = -((dotBR * lenSqA - dotAR * dotAB) / denom);
        float fracB = ((rawB >= 0.0f)) ? (1.0f < rawB) ? 1.0f : rawB : 0.0f;
        a_fractionB = fracB;

        const __m128 pointB = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fracB), dirB), a_startB.quad);
        const __m128 toPointB = _mm_sub_ps(a_startA.quad, pointB);
        const __m128 sVec = Splat0(_mm_div_ps(Dot3Splat(toPointB, dirA), Dot3Splat(dirA, dirA)));
        const float rawA = -GetReal(sVec);

        float fracA = 0.0f;
        if (rawA >= 0.0f) {
            if (rawA <= 1.0f) {
                fracA = rawA;
            } else {
                fracA = 1.0f;
            }
        }
        a_fractionA = fracA;

        const __m128 pointA = _mm_add_ps(a_startA.quad, _mm_mul_ps(_mm_set1_ps(fracA), dirA));
        const __m128 delta = _mm_sub_ps(pointA, pointB);
        const __m128 distVec = _mm_sqrt_ss(Dot3Splat(delta, delta));
        return GetReal(distVec);
    }

    a_fractionB = 0.0f;
    a_fractionA = 0.0f;
    return g_realMax1867468;
}
