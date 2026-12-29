// Source exposure: binary-analysis (the pinned image listing; the forms were found by testing wordings against it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackedVector, SumOfThree, InverseLength, Normalize3, Cross, Rotate, Perpendicular, g_ones19ba680, g_unitX19ba7e0, g_negHalf19ba520: GUESS(low)
// a_product, a_lengthSquared, a_vector, a_first, a_second, xy, sum, isZero, guess, three, half, better, inverse, a_rotation, side, w, straight, along, first, second, zxy, yzx, withOnes, withAxis, onesLength, axisLength, useAxis: GUESS(low)
#pragma once

#include <intrin.h>

// Four times 1.
extern const __m128 g_ones19ba680;  // data at 0x19ba680
// The first axis: 1, 0, 0, 0.
extern const __m128 g_unitX19ba7e0;  // data at 0x19ba7e0
// Four times -0.5.
extern const __m128 g_negHalf19ba520;  // data at 0x19ba520

// Lengths and products of packed vectors, for the constraint frames, the key frames and the poses.
struct PackedVector
{
    // The sum of the first three lanes, in every lane.
    static __m128 SumOfThree(const __m128& a_product)
    {
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, 0x55), a_product);  // the first two lanes
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, 0xAA), xy);        // and the third
        return _mm_shuffle_ps(sum, sum, 0);                                                   // the first lane everywhere
    }

    // One over the root of a squared length; zero for a length of zero.
    static __m128 InverseLength(const __m128& a_lengthSquared)
    {
        const __m128 isZero = _mm_cmpeq_ss(a_lengthSquared, _mm_set_ss(0.0f));  // marks a length of zero
        const __m128 guess = _mm_rsqrt_ss(a_lengthSquared);                     // a first estimate of one over the root
        const __m128 three = _mm_set_ss(3.0f);                                  // only the first lane is used
        const __m128 half = _mm_set_ss(0.5f);                                   // only the first lane is used
        // One step of Newton's method improves the estimate.
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_lengthSquared, guess), guess)));
        const __m128 inverse = _mm_andnot_ps(isZero, better);                   // zero for a length of zero
        return _mm_shuffle_ps(inverse, inverse, 0);                             // the first lane everywhere
    }

    // Gives the vector a length of one over its first three lanes.
    static void Normalize3(__m128& a_vector)
    {
        a_vector = _mm_mul_ps(a_vector, InverseLength(SumOfThree(_mm_mul_ps(a_vector, a_vector))));  // scales all lanes at once
    }

    // The cross product.
    static __m128 Cross(const __m128& a_first, const __m128& a_second)
    {
        const __m128 second = a_second;
        const __m128 first = a_first;
        return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(first, first, 0xC9), _mm_shuffle_ps(second, second, 0xD2)),  // yz, zx, xy
            _mm_mul_ps(_mm_shuffle_ps(first, first, 0xD2), _mm_shuffle_ps(second, second, 0xC9)));               // zy, xz, yx
    }

    // Turns a vector by a unit quaternion. The Rotate of the merged FreeFunction_3fa250.h does the same steps in another order.
    static __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
    {
        const __m128 side = Cross(a_rotation, a_vector);
        const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);                                       // the real part in every lane
        const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);         // half of w * w + w * w - 1 times the vector
        const __m128 along = _mm_mul_ps(SumOfThree(_mm_mul_ps(a_rotation, a_vector)), a_rotation);           // the part along the axis
        const __m128 half = _mm_add_ps(_mm_mul_ps(side, w), _mm_add_ps(straight, along));                    // half of the result
        return _mm_add_ps(half, half);                                                                       // twice the half
    }

    // A vector at a right angle to the given one: the longer of the cross products with four ones and with the first axis.
    static __m128 Perpendicular(const __m128& a_vector)
    {
        const __m128 zxy = _mm_shuffle_ps(a_vector, a_vector, 0xD2);  // the lanes in the order z, x, y
        const __m128 yzx = _mm_shuffle_ps(a_vector, a_vector, 0xC9);  // the lanes in the order y, z, x
        const __m128 withOnes = _mm_sub_ps(_mm_mul_ps(yzx, _mm_shuffle_ps(g_ones19ba680, g_ones19ba680, 0xD2)),  // yz, zx, xy
            _mm_mul_ps(zxy, _mm_shuffle_ps(g_ones19ba680, g_ones19ba680, 0xC9)));                                // zy, xz, yx
        const __m128 withAxis = _mm_sub_ps(_mm_mul_ps(yzx, _mm_shuffle_ps(g_unitX19ba7e0, g_unitX19ba7e0, 0xD2)),  // yz, zx, xy
            _mm_mul_ps(zxy, _mm_shuffle_ps(g_unitX19ba7e0, g_unitX19ba7e0, 0xC9)));                                // zy, xz, yx
        const __m128 onesLength = SumOfThree(_mm_mul_ps(withOnes, withOnes));  // the square of its length
        const __m128 axisLength = SumOfThree(_mm_mul_ps(withAxis, withAxis));  // the square of its length
        const __m128 useAxis = _mm_cmplt_ps(onesLength, axisLength);           // all lanes the same
        return _mm_or_ps(_mm_and_ps(useAxis, withAxis), _mm_andnot_ps(useAxis, withOnes));  // the longer of the two
    }
};
