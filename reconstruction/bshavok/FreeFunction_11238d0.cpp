// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations; locations in the FNV and FO3 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11238d0 ComputeTriangleQuality11238d0
// CI hash: 0x11238d0 ?ComputeTriangleQuality11238d0@@YAMAEBUhkVector4@@00@Z
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:360 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:279 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Splat0, AddLanes3, Cross3, LengthSq3Real, SqrtReal, LengthSq3, GetReal, a_vec, a_val, a_left, a_right, sum, first, second, prod, value, edgeCA, edgeBA, edgeAB, cross, edgeBC, doubleAreaVec, doubleArea, lenSqCA, lenSqBC, lenSqAB, lengthsVec, sumLenSqVec, numerator, ratioVec: GUESS(low)
#include "FreeFunction_11238d0.h"

namespace
{
    // Broadcasts the first lane across all four lanes.
    inline __m128 Splat0(const __m128& a_vec)
    {
        return _mm_shuffle_ps(a_vec, a_vec, 0x00);  // copies lane zero to all lanes
    }

    // Sums the first three lanes into lane zero.
    inline __m128 AddLanes3(const __m128& a_vec)
    {
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_vec, a_vec, 0x55), a_vec);  // adds lane one to lane zero
        return _mm_add_ss(_mm_shuffle_ps(a_vec, a_vec, 0xAA), sum);  // adds lane two to partial sum
    }

    // Computes the 3D cross product in the low three lanes.
    inline __m128 Cross3(const __m128& a_left, const __m128& a_right)
    {
        const __m128 second = _mm_mul_ps(  // multiplies zxy by yzx lanes
            _mm_shuffle_ps(a_left, a_left, 0xD2),  // selects zxy from left vector
            _mm_shuffle_ps(a_right, a_right, 0xC9));  // selects yzx from right vector
        const __m128 first = _mm_mul_ps(  // multiplies yzx by zxy lanes
            _mm_shuffle_ps(a_left, a_left, 0xC9),  // selects yzx from left vector
            _mm_shuffle_ps(a_right, a_right, 0xD2));  // selects zxy from right vector
        return _mm_sub_ps(first, second);  // subtracts products across all lanes
    }

    // Returns the squared 3D length broadcast across all four lanes.
    inline __m128 LengthSq3Real(const __m128& a_vec)
    {
        return Splat0(AddLanes3(_mm_mul_ps(a_vec, a_vec)));  // broadcasts 3D squared length
    }

    // Computes the scalar square root of lane zero and broadcasts the result across all lanes.
    inline __m128 SqrtReal(const __m128& a_val)
    {
        return Splat0(_mm_sqrt_ss(a_val));  // broadcasts scalar square root across lanes
    }

    // Returns the squared Euclidean length of the first three lanes.
    inline float LengthSq3(__m128 a_vec)
    {
        const __m128 prod = _mm_mul_ps(a_vec, a_vec);  // squares all four vector lanes
        float value;
        _mm_store_ss(&value, AddLanes3(prod));  // extracts scalar sum from lane zero
        return value;
    }

    // Extracts lane zero as a scalar float.
    inline float GetReal(const __m128& a_vec)
    {
        float value;
        _mm_store_ss(&value, a_vec);  // reads scalar float from lane zero
        return value;
    }
}

// Returns the normalized equilateral triangle quality ratio 2*sqrt(3)*|cross| / sum(edge^2).
float ComputeTriangleQuality11238d0(
    const hkVector4& a_vertexA,
    const hkVector4& a_vertexB,
    const hkVector4& a_vertexC)
{
    const __m128 edgeBA = _mm_sub_ps(a_vertexB.quad, a_vertexA.quad);  // edge vector from vertex A to B
    const __m128 edgeAB = _mm_sub_ps(a_vertexA.quad, a_vertexB.quad);  // edge vector from vertex B to A
    const __m128 edgeCA = _mm_sub_ps(a_vertexC.quad, a_vertexA.quad);  // edge vector from vertex A to C
    const __m128 cross = Cross3(edgeBA, edgeCA);
    const __m128 doubleAreaVec = SqrtReal(LengthSq3Real(cross));

    const __m128 edgeBC = _mm_sub_ps(a_vertexB.quad, a_vertexC.quad);  // edge vector from vertex C to B
    const float doubleArea = GetReal(doubleAreaVec);

    const float lenSqCA = LengthSq3(edgeCA);
    const float lenSqBC = LengthSq3(edgeBC);
    const float lenSqAB = LengthSq3(edgeAB);

    const __m128 lengthsVec = _mm_setr_ps(lenSqAB, lenSqBC, lenSqCA, 0.0f);  // packs three squared edge lengths
    const __m128 sumLenSqVec = Splat0(AddLanes3(lengthsVec));

    if (GetReal(sumLenSqVec) > GetReal(g_epsSqrd19ba840.quad)) {
        const float numerator = doubleArea * 2.0f * g_sqrtThree19f68f4;
        const __m128 ratioVec = _mm_div_ps(_mm_set1_ps(numerator), sumLenSqVec);  // divides broadcast numerator by edge sum
        return GetReal(ratioVec);
    }
    return 0.0f;
}
