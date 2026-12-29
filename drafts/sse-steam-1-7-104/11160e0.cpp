// Near miss: 27.12% | control-flow
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h and PackedVector_b4fba0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11160e0 GetTriangleSphere11160e0
// CI hash: 0x11160e0 ?GetTriangleSphere11160e0@@YAAEAUhkVector4@@AEAU1@AEBU1@11M@Z
// Adapted bodies: none.
// Dot3Scalar, GetLength3: GUESS(low)
#include "include/11160e0/FreeFunction_11160e0.h"

namespace
{
    __forceinline float Dot3Scalar(const __m128& a_left, const __m128& a_right)
    {
        // element-wise product of vector lanes
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        // sum X and Y in scalar lane 0
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
        // add Z into running dot product
        const __m128 xyz = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), xy);
        float result;
        // store scalar dot product
        _mm_store_ss(&result, xyz);
        return result;
    }

    __forceinline float GetLength3(const __m128& a_vector)
    {
        // squared three-lane length broadcast across all lanes
        const __m128 lenSq = PackedVector::SumOfThree(_mm_mul_ps(a_vector, a_vector));
        // scalar square root of squared length
        const __m128 root = _mm_sqrt_ss(lenSq);
        float length;
        // store scalar length
        _mm_store_ss(&length, root);
        return length;
    }
}

// Compute the circumscribing sphere of three equal-radius spheres.
hkVector4& GetTriangleSphere11160e0(
    hkVector4& a_sphere,
    const hkVector4& a_p0,
    const hkVector4& a_p1,
    const hkVector4& a_p2,
    float a_radius)
{
    // edge vectors from p0 to p1 and p2
    const __m128 a = _mm_sub_ps(a_p1.quad, a_p0.quad);
    const __m128 b = _mm_sub_ps(a_p2.quad, a_p0.quad);
    // triangle normal a x b and its squared length
    const __m128 axb = PackedVector::Cross(a, b);
    const float denom = Dot3Scalar(axb, axb);

    // squared edge lengths broadcast across all four lanes
    const __m128 a2 = PackedVector::SumOfThree(_mm_mul_ps(a, a));
    const __m128 b2 = PackedVector::SumOfThree(_mm_mul_ps(b, b));

    // circumcenter offset numerator: a^2 * (b x (a x b)) + b^2 * ((a x b) x a)
    const __m128 termA = _mm_mul_ps(PackedVector::Cross(b, axb), a2);
    const __m128 termB = _mm_mul_ps(PackedVector::Cross(axb, a), b2);
    const __m128 num = _mm_add_ps(termB, termA);

    // scale numerator by 0.5 / |a x b|^2
    const __m128 scale = _mm_set1_ps(0.5f / denom);
    const __m128 offset = _mm_mul_ps(num, scale);

    // write circumcenter and circumradius plus sphere radius
    a_sphere.quad = _mm_add_ps(a_p0.quad, offset);
    GetFourthLane(a_sphere) = GetLength3(offset) + a_radius;
    return a_sphere;
}
