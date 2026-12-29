// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb46450 hkpMultiRayShape::GetAabb
// CI hash: 0xb46450 ?GetAabb@hkpMultiRayShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
// localRays, numRays, cap, xform, srcPts, dstPts, idx, i, minVec, maxVec, r: GUESS(low)
#include "hkpMultiRayShape_b46450.h"

// Transforms all ray endpoints into world space and computes their enclosing axis-aligned bounding box.
void hkpMultiRayShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    (void)a_tolerance;

    InplaceRayArray_b46450 localRays;
    const std::int32_t     numRays = rays._size;
    if (numRays > 16) {
        const std::int32_t cap = numRays < 32 ? 32 : numRays;
        ReserveArray(g_containerHeapAllocator, &localRays, cap, static_cast<std::int32_t>(sizeof(Ray_b46450)));
    }
    localRays._size = numRays;

    const hkTransform xform = a_transform;
    const hkVector4*  srcPts = reinterpret_cast<const hkVector4*>(rays._data);
    hkVector4*        dstPts = reinterpret_cast<hkVector4*>(localRays._data);
    std::intptr_t     idx = 2 * rays._size - 1;
    do {
        dstPts[idx].quad = xform.TransformPosition(srcPts[idx].quad);
        --idx;
    } while (idx >= 0);

    __m128 minVec = g_maxFloats1867480;
    __m128 maxVec = g_minFloats1867490;
    const Ray_b46450* r = localRays._data;
    for (int i = 0; i < localRays._size; ++i, ++r) {
        minVec = _mm_min_ps(minVec, r->end.quad);    // lower bound per axis from ray end
        maxVec = _mm_max_ps(maxVec, r->end.quad);    // upper bound per axis from ray end
        minVec = _mm_min_ps(minVec, r->start.quad);  // lower bound per axis from ray start
        maxVec = _mm_max_ps(maxVec, r->start.quad);  // upper bound per axis from ray start
    }

    a_aabbOut.min.quad = minVec;
    a_aabbOut.max.quad = maxVec;
}
