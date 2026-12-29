// Near miss: 76.56% | register-schedule
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x111fec0 IntersectThreePlanes111fec0
// Adapted bodies: none.
// Splat0, NegateW, PackSimdReals, LaneAt, a_vec, a_x, a_y, a_z, a_w, a_index, xy, zw, negA, negB, negC, zeroW, rhs, mat, colY, colX, colZ: GUESS(low)
#include "include/111fec0/FreeFunction_111fec0.h"

namespace
{
    inline __m128 Splat0(const __m128& a_vec)
    {
        return _mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(0, 0, 0, 0));
    }

    inline __m128 NegateW(const hkVector4& a_vec)
    {
        const __m128 w = _mm_shuffle_ps(a_vec.quad, a_vec.quad, _MM_SHUFFLE(3, 3, 3, 3));
        return Splat0(_mm_sub_ps(g_zero19ba4b0.quad, w));
    }

    inline __m128 PackSimdReals(const __m128& a_x, const __m128& a_y, const __m128& a_z, const __m128& a_w)
    {
        const __m128 xy = _mm_shuffle_ps(a_x, a_y, _MM_SHUFFLE(1, 0, 1, 0));
        const __m128 zw = _mm_shuffle_ps(a_z, a_w, _MM_SHUFFLE(1, 0, 1, 0));
        return _mm_shuffle_ps(xy, zw, _MM_SHUFFLE(2, 0, 2, 0));
    }

    inline const float& LaneAt(const hkVector4& a_vec, int a_index)
    {
        return reinterpret_cast<const float*>(&a_vec.quad)[a_index];
    }
}

// Solves for the intersection point of three planes, returning false when the normal matrix is singular.
bool IntersectThreePlanes111fec0(
    const hkVector4& a_planeA,
    const hkVector4& a_planeB,
    const hkVector4& a_planeC,
    hkVector4&       a_pointOut)
{
    const __m128 negA = NegateW(a_planeA);
    const __m128 negC = NegateW(a_planeC);
    const __m128 negB = NegateW(a_planeB);
    const __m128 zeroW = Splat0(g_zero19ba4b0.quad);
    const __m128 rhs = PackSimdReals(negA, negB, negC, zeroW);

    Matrix3_111fec0 mat;
    mat.columns[0].quad = _mm_setr_ps(LaneAt(a_planeA, 0), LaneAt(a_planeB, 0), LaneAt(a_planeC, 0), 0.0f);
    mat.columns[1].quad = _mm_setr_ps(LaneAt(a_planeA, 1), LaneAt(a_planeB, 1), LaneAt(a_planeC, 1), 0.0f);
    mat.columns[2].quad = _mm_setr_ps(LaneAt(a_planeA, 2), LaneAt(a_planeB, 2), LaneAt(a_planeC, 2), 0.0f);

    if (mat.Invert(g_tolerance1829400) == 0) {
        const __m128 colY = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, _MM_SHUFFLE(1, 1, 1, 1)), mat.columns[1].quad);
        const __m128 colX = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, _MM_SHUFFLE(0, 0, 0, 0)), mat.columns[0].quad);
        const __m128 colZ = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, _MM_SHUFFLE(2, 2, 2, 2)), mat.columns[2].quad);
        a_pointOut.quad = _mm_add_ps(_mm_add_ps(colY, colX), colZ);
        return true;
    }
    return false;
}
