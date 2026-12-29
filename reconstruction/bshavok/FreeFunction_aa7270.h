// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through bshavok/QuatTable_bf54a0.h and bshavok/hkVector4_1081450.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; Rotate, Dot3 and Cross3 follow bshavok/VectorMath_aa7300.h and its .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StoreTransformed: GUESS(low); the name the merged bshavok/PackedVertices10e6910.h gives its callee at 0xaa7390, used for both transforms
// hkQTransform, rotation, translation: GUESS(low) STANDIN; declared again because the merged ones (bshavok/VectorMath_aa7300.h, bshavok/hkMatrixTransform_ab6ac0.h) are built on an hkVector4 that defines its own copy operations
// Rotate, Dot3, Cross3: GUESS(low); which parameters go by value and which by reference is a guess that the match does not prove
// w, straight, along, across, half, product, xy, sum, forward, reverse, scaled, rotated: GUESS(low)
// a_result, a_transform, a_position, a_rotation, a_vector, a_first, a_second: GUESS(low)
// hkQsTransform, scale, hkVector4, quad: from the two included headers, labelled there
// Adapted bodies: Dot3, Cross3 and the steps of Rotate from bshavok/VectorMath_aa7300.h and its .cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2_gs_nogs_variant.cpp:16747 resembles Dot3 (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:6984 resembles Dot3 (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:360 resembles Cross3 (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:279 resembles Cross3 (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <intrin.h>

#include "QuatTable_bf54a0.h"
#include "hkVector4_1081450.h"

struct hkQTransform
{
    hkVector4 rotation;     // 00
    hkVector4 translation;  // 10
};
static_assert(sizeof(hkQTransform) == 0x20, "hkQTransform size");

// The dot product of the first three lanes, in every lane.
inline __m128 Dot3(const hkVector4& a_first, const hkVector4& a_second)
{
    const __m128 product = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// The cross product of the first three lanes, from the lanes in the orders yzx (0xC9) and zxy (0xD2).
inline __m128 Cross3(__m128 a_first, __m128 a_second)
{
    const __m128 forward = _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xC9), _mm_shuffle_ps(a_second, a_second, 0xD2));  // multiplies all lanes at once
    const __m128 reverse = _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xD2), _mm_shuffle_ps(a_second, a_second, 0xC9));  // multiplies all lanes at once
    return _mm_sub_ps(forward, reverse);  // subtracts all lanes at once
}

// Turns a vector by a quaternion of length one, whose fourth lane is the real part.
inline __m128 Rotate(const hkVector4& a_rotation, const hkVector4& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation.quad, a_rotation.quad, 0xFF);  // the fourth lane everywhere
    const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), a_vector.quad);  // the part along the vector
    const __m128 along = _mm_mul_ps(Dot3(a_rotation, a_vector), a_rotation.quad);  // the part along the axis of the rotation
    const __m128 across = _mm_mul_ps(Cross3(a_rotation.quad, a_vector.quad), w);  // the part at right angles to both
    const __m128 half = _mm_add_ps(across, _mm_add_ps(straight, along));  // adds up the three parts
    return _mm_add_ps(half, half);  // so far everything was half as long
}

// Turns a position and then moves it.
void StoreTransformed(hkVector4& a_result, const hkQTransform& a_transform, const hkVector4& a_position);   // compared: 0xaa7270
// Scales a position, turns it and then moves it.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // compared: 0xaa7390
