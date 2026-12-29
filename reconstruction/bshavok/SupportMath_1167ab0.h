// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SupportMath_1167ab0, Broadcast, SetNegated, Transpose, RotateByInverse, TransformPoint, Lane, a_out, a_vector, a_transform, a_direction, a_point, a_first, a_second, a_third, low, high, first, second, third, x, y, z: GUESS(low)
// g_signMask: GUESS(low); the name that ConvexHullView_10f3d30.h uses
// hkVector4, hkTransform: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <intrin.h>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_signMask;  // external: 0x1864da0, only the sign bit in every lane

// What the search for the outermost point of a pair of shapes needs.
struct SupportMath_1167ab0
{
    template <int Lane>
    static __m128 Broadcast(const __m128& a_vector)
    {
        return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the same lane four times
    }

    static void SetNegated(hkVector4& a_out, const hkVector4& a_vector)
    {
        a_out.quad = _mm_xor_ps(a_vector.quad, g_signMask);  // flips the sign of every lane
    }

    // Swaps the rows and the columns of three axes.
    static void Transpose(hkVector4& a_first, hkVector4& a_second, hkVector4& a_third)
    {
        const __m128 low = _mm_unpacklo_ps(a_first.quad, a_second.quad);   // the x and y of the first two axes, side by side
        const __m128 high = _mm_unpackhi_ps(a_first.quad, a_second.quad);  // the z of the first two axes, side by side
        a_first.quad = _mm_movelh_ps(low, a_third.quad);  // the x of every axis
        a_second.quad = _mm_shuffle_ps(_mm_movehl_ps(a_first.quad, low), a_third.quad, _MM_SHUFFLE(3, 1, 1, 0));  // the y of every axis
        a_third.quad = _mm_shuffle_ps(high, a_third.quad, _MM_SHUFFLE(3, 2, 1, 0));  // the z of every axis
    }

    // Turns a direction from the space around the transform into its own space.
    static __m128 RotateByInverse(const hkTransform& a_transform, const __m128& a_direction)
    {
        hkVector4 first = a_transform.rotation[0];
        hkVector4 second = a_transform.rotation[1];
        hkVector4 third = a_transform.rotation[2];
        Transpose(first, second, third);
        const __m128 x = _mm_mul_ps(first.quad, Broadcast<0>(a_direction));   // the first row times the x of the direction
        const __m128 y = _mm_mul_ps(second.quad, Broadcast<1>(a_direction));  // the second row times its y
        const __m128 z = _mm_mul_ps(third.quad, Broadcast<2>(a_direction));   // the third row times its z
        return _mm_add_ps(_mm_add_ps(x, y), z);  // the sum of the three
    }

    // Takes a point from the space of the transform to the space around it.
    static __m128 TransformPoint(const hkTransform& a_transform, const __m128& a_point)
    {
        const __m128 x = _mm_mul_ps(Broadcast<0>(a_point), a_transform.rotation[0].quad);  // the first axis times the x of the point
        const __m128 y = _mm_mul_ps(Broadcast<1>(a_point), a_transform.rotation[1].quad);  // the second axis times its y
        const __m128 z = _mm_mul_ps(Broadcast<2>(a_point), a_transform.rotation[2].quad);  // the third axis times its z
        return _mm_add_ps(_mm_add_ps(x, y), _mm_add_ps(z, a_transform.translation.quad));  // the sum, moved to the position
    }
};
