// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0x1121df0 FreeFunction_1121df0::GetSquaredDistanceToSegment
// CI hash: 0x1121df0 ?GetSquaredDistanceToSegment@FreeFunction_1121df0@@YAMAEBUhkVector4@@00AEAU2@PEAM@Z
// Adapted bodies: none
// SetSub, Splat, Dot3, Negated: GUESS(low)
#include "FreeFunction_1121df0.h"

namespace
{
inline void SetSub(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_sub_ps(a_left.quad, a_right.quad);  // each number by itself
}

// Puts the first number in all four places.
inline __m128 Splat(__m128 a_value)
{
    return _mm_shuffle_ps(a_value, a_value, _MM_SHUFFLE(0, 0, 0, 0));  // four times the first
}

// The dot product of the first three numbers, in all four places.
inline __m128 Dot3(const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 products = _mm_mul_ps(a_left.quad, a_right.quad);  // each number by itself
    const __m128 firstTwo = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);  // the second and the first
    return Splat(_mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), firstTwo));  // and the third
}

// The first number with the other sign, in all four places, as Dot3 gives its result.
inline __m128 Negated(__m128 a_value)
{
    return Splat(_mm_sub_ps(g_zero19ba4b0.quad, a_value));  // zero less the number
}
}

// Finds the closest place on the line, keeps it between the ends and measures from there.
float FreeFunction_1121df0::GetSquaredDistanceToSegment(const hkVector4& a_point, const hkVector4& a_start, const hkVector4& a_end, hkVector4& a_toPoint, float* a_fraction)
{
    hkVector4 segment = a_end;
    SetSub(segment, segment, a_start);
    hkVector4 fromPoint = a_start;
    SetSub(fromPoint, fromPoint, a_point);

    const __m128 squaredLength = Dot3(segment, segment);
    const __m128 along = Negated(Dot3(segment, fromPoint));  // how far along, times the squared length
    float place;
    _mm_store_ss(&place, _mm_div_ps(along, squaredLength));  // the first number only

    // Stay between the two ends.
    float fraction = 0.0f;
    if (place >= 0.0f) {
        fraction = 1.0f;
        if (place <= 1.0f) {
            fraction = place;
        }
    }

    hkVector4 toClosest;
    toClosest.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fraction), segment.quad), fromPoint.quad);  // from the point to the closest place
    a_toPoint.quad = _mm_mul_ps(g_minusOne1829450.quad, toClosest.quad);                           // the other way round
    if (a_fraction) {
        *a_fraction = fraction;
    }
    float squaredDistance;
    _mm_store_ss(&squaredDistance, Dot3(toClosest, toClosest));  // the first number only
    return squaredDistance;
}
