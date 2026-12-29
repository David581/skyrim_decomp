// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11194e0 NormalizePointsToBox_11194e0
// CI hash: 0x11194e0 ?NormalizePointsToBox_11194e0@@YAXAEAUPointArray_11194e0@@AEAUhkVector4@@1@Z
// Adapted bodies: none.
// BuildPointMatrix_11194e0, a_out, a_pt, aabb, extent, eps, invZ, invY, invX, diag, zero, i, shifted, ptMat: GUESS(low)
#include "FreeFunction_11194e0.h"

// Builds a three-column matrix whose first row stores a point's coordinates.
static inline void BuildPointMatrix_11194e0(Matrix3_11194e0& a_out, const hkVector4& a_pt)
{
    a_out.col0.quad = _mm_setr_ps(a_pt(0), g_zeroTriplet_11194e0[0], g_zeroTriplet_11194e0[0], 0.0f);  // packs x coordinate into column zero
    a_out.col1.quad = _mm_setr_ps(a_pt(1), g_zeroTriplet_11194e0[1], g_zeroTriplet_11194e0[1], 0.0f);  // packs y coordinate into column one
    a_out.col2.quad = _mm_setr_ps(a_pt(2), g_zeroTriplet_11194e0[2], g_zeroTriplet_11194e0[2], 0.0f);  // packs z coordinate into column two
}

// Centers and inverse-scales the point array by its bounding box, writing box extent and center.
void NormalizePointsToBox_11194e0(
    PointArray_11194e0& a_points,
    hkVector4&          a_extentOut,
    hkVector4&          a_centerOut)
{
    hkAabb aabb;
    ComputePointsAabb_11193e0(a_points, aabb);

    a_centerOut.quad = _mm_add_ps(aabb.min.quad, aabb.max.quad);  // adds min and max corners
    const __m128 extent = _mm_sub_ps(aabb.max.quad, aabb.min.quad);  // computes box span per axis
    a_centerOut.quad = _mm_mul_ps(a_centerOut.quad, _mm_shuffle_ps(g_half19ba490, g_half19ba490, 0x00));  // halves corner sum for center
    float invX = 1.0f;

    const float eps = g_epsilon1829400;
    a_extentOut.quad = extent;
    float invZ = (a_extentOut(2) > eps) ? 1.0f / a_extentOut(2) : 1.0f;
    float invY = 1.0f;
    if (a_extentOut(1) > eps) {
        invY = 1.0f / a_extentOut(1);
    }
    if (a_extentOut(0) > eps) {
        invX = 1.0f / a_extentOut(0);
    }

    Matrix3_11194e0 diag;
    const __m128 zero = _mm_setzero_ps();  // clears unused matrix lanes
    diag.col0.quad = zero;
    diag.col1.quad = zero;
    diag.col2.quad = zero;
    diag.col0(0) = invX;
    diag.col1(1) = invY;
    diag.col2(2) = invZ;

    for (int i = 0; i < a_points.Size(); ++i) {
        hkVector4 shifted;
        shifted.quad = _mm_sub_ps(a_points[i].quad, a_centerOut.quad);  // translates point relative to center

        Matrix3_11194e0 ptMat;
        BuildPointMatrix_11194e0(ptMat, shifted);
        Matrix3Mul_11194e0(&ptMat, &diag);

        a_points[i].quad = _mm_setr_ps(ptMat.col0(0), ptMat.col1(0), ptMat.col2(0), 0.0f);  // stores scaled point coordinates back
    }
}
