// Near miss: 9.54% | control-flow
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h and PackedVector_b4fba0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1115e90 GetTetrahedronSphere1115e90
// CI hash: 0x1115e90 ?GetTetrahedronSphere1115e90@@YAAEAUhkVector4@@AEAU1@AEBU1@111M@Z
// Adapted bodies: none.
// Broadcast, GetLength3, GetLane: GUESS(low)
#include "include/1115e90/FreeFunction_1115e90.h"

namespace
{
    template <int Lane>
    __forceinline __m128 Broadcast(const __m128& a_vector)
    {
        // broadcast one float lane across all four lanes
        return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));
    }

    template <int Lane>
    __forceinline float GetLane(const __m128& a_vector)
    {
        // extract one float lane to scalar
        return _mm_cvtss_f32(Broadcast<Lane>(a_vector));
    }

    template <>
    __forceinline float GetLane<0>(const __m128& a_vector)
    {
        // extract lowest float lane without shuffling
        return _mm_cvtss_f32(a_vector);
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

// Compute the circumscribing sphere of four equal-radius spheres.
hkVector4& GetTetrahedronSphere1115e90(
    hkVector4& a_sphere,
    const hkVector4& a_p0,
    const hkVector4& a_p1,
    const hkVector4& a_p2,
    const hkVector4& a_p3,
    float a_radius)
{
    // edge vectors from p0 to p1, p2, p3
    const __m128 a = _mm_sub_ps(a_p1.quad, a_p0.quad);
    const __m128 b = _mm_sub_ps(a_p2.quad, a_p0.quad);
    const __m128 c = _mm_sub_ps(a_p3.quad, a_p0.quad);

    // squared lengths of the three edge vectors
    const __m128 a2 = PackedVector::SumOfThree(_mm_mul_ps(a, a));
    const __m128 b2 = PackedVector::SumOfThree(_mm_mul_ps(b, b));
    const __m128 c2 = PackedVector::SumOfThree(_mm_mul_ps(c, c));

    // numerator: c^2 * (a x b) + b^2 * (c x a) + a^2 * (b x c)
    const __m128 termAB = _mm_mul_ps(PackedVector::Cross(a, b), c2);
    const __m128 termCA = _mm_mul_ps(PackedVector::Cross(c, a), b2);
    const __m128 termBC = _mm_mul_ps(PackedVector::Cross(b, c), a2);
    const __m128 num = _mm_add_ps(_mm_add_ps(termAB, termCA), termBC);

    // 3x3 determinant dot(a, b x c)
    const float det =
        GetLane<0>(a) * (GetLane<1>(b) * GetLane<2>(c) - GetLane<2>(b) * GetLane<1>(c)) -
        GetLane<1>(a) * (GetLane<0>(b) * GetLane<2>(c) - GetLane<2>(b) * GetLane<0>(c)) +
        GetLane<2>(a) * (GetLane<0>(b) * GetLane<1>(c) - GetLane<1>(b) * GetLane<0>(c));

    // scale numerator by 0.5 / det to get center offset from p0
    const __m128 scale = _mm_set1_ps(0.5f / det);
    const __m128 offset = _mm_mul_ps(num, scale);

    // write circumcenter and circumradius plus sphere radius
    a_sphere.quad = _mm_add_ps(a_p0.quad, offset);
    GetFourthLane(a_sphere) = GetLength3(offset) + a_radius;
    return a_sphere;
}
