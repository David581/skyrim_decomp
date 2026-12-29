// Near miss: 45.96% | register-schedule
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1115c60 ComputeObbExtents1115c60
// CI hash: 0x1115c60 ?ComputeObbExtents1115c60@@YAXPEBXHHAEAUhkVector4@@AEBUBasisMatrix1115c60@@1@Z
// Adapted bodies: none.
// Broadcast, Dot3Scalar, LaneAt, ProjectVertex: GUESS(low)
#include "include/1115c60/FreeFunction_1115c60.h"

namespace
{
    template <int Lane>
    __forceinline __m128 Broadcast(const __m128& a_vector)
    {
        // broadcast one float lane across all four lanes
        return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));
    }

    __forceinline float Dot3Scalar(const __m128& a_left, const __m128& a_right)
    {
        // element-wise product of vector lanes
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        // add Y lane to X lane in scalar lane 0
        const __m128 xy = _mm_add_ss(Broadcast<1>(prod), prod);
        // add Z lane into running three-lane dot product
        const __m128 xyz = _mm_add_ss(Broadcast<2>(prod), xy);
        float result;
        // extract scalar dot product to float
        _mm_store_ss(&result, xyz);
        return result;
    }

    __forceinline float& LaneAt(hkVector4& a_vector, int a_index)
    {
        return reinterpret_cast<float*>(&a_vector.quad)[a_index];
    }

    __forceinline void ProjectVertex(
        const void* a_vertex,
        const BasisMatrix1115c60& a_basis,
        hkVector4& a_minProj,
        hkVector4& a_maxProj)
    {
        const float* pt = static_cast<const float*>(a_vertex);
        // pack three vertex coordinates with zero W lane
        const __m128 point = _mm_set_ps(0.0f, pt[2], pt[1], pt[0]);
        for (int axis = 0; axis < 3; ++axis) {
            const float proj = Dot3Scalar(a_basis.columns[axis].quad, point);
            if (proj < LaneAt(a_minProj, axis)) {
                LaneAt(a_minProj, axis) = proj;
            }
            if (proj > LaneAt(a_maxProj, axis)) {
                LaneAt(a_maxProj, axis) = proj;
            }
        }
    }
}

// Project strided triangle vertices onto an orthonormal basis to compute half extents and center.
void ComputeObbExtents1115c60(
    const void* a_vertices,
    int a_numVertices,
    int a_vertexStride,
    hkVector4& a_halfExtentsOut,
    const BasisMatrix1115c60& a_basis,
    hkVector4& a_centerOut)
{
    hkVector4 minProj;
    hkVector4 maxProj;
    minProj.quad = g_maxExtent1a982c0;
    maxProj.quad = g_minExtent1a982d0;

    const std::uint8_t* cursor = static_cast<const std::uint8_t*>(a_vertices);
    const int numTriangles = a_numVertices / 3;
    for (int i = 0; i < numTriangles; ++i) {
        ProjectVertex(cursor, a_basis, minProj, maxProj);
        cursor += a_vertexStride;
        ProjectVertex(cursor, a_basis, minProj, maxProj);
        cursor += a_vertexStride;
        ProjectVertex(cursor, a_basis, minProj, maxProj);
        cursor += a_vertexStride;
    }

    // compute center in basis space as 0.5 * (max + min)
    const __m128 centerBasis = _mm_mul_ps(Broadcast<0>(g_half19ba490), _mm_add_ps(maxProj.quad, minProj.quad));
    // compute full span then scale by 0.5 for half extents
    a_halfExtentsOut.quad = _mm_sub_ps(maxProj.quad, minProj.quad);
    a_halfExtentsOut.quad = _mm_mul_ps(Broadcast<0>(g_half19ba490), a_halfExtentsOut.quad);

    // transform center from basis space back to world space
    a_centerOut.quad = _mm_mul_ps(Broadcast<0>(centerBasis), a_basis.columns[0].quad);
    a_centerOut.quad = _mm_add_ps(a_centerOut.quad, _mm_mul_ps(Broadcast<0>(Broadcast<1>(centerBasis)), a_basis.columns[1].quad));
    a_centerOut.quad = _mm_add_ps(a_centerOut.quad, _mm_mul_ps(Broadcast<2>(centerBasis), a_basis.columns[2].quad));
}
