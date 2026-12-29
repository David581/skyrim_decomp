// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; the FNV sibling's reconstruction; names of the Fallout 3 sibling through a merged header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb455f0 hkpConvexListShape::GetAabb
// Adapted bodies: hkpConvexListShape::GetAabb: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/convexlist/hkpconvexlistshape.cpp:302 hkpConvexListShape::GetAabb
#include "hkpConvexListShape_b455f0.h"

// The box of the whole list: from the stored box when that is in use, otherwise around the boxes of all children.
void hkpConvexListShape::GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    if (useCachedAabb) {
        hkVector4 extraRadius;
        extraRadius.quad = _mm_set1_ps(a_tolerance + radius);  // the same number everywhere
        AabbSteps::CalcAabb(a_localToWorld, aabbHalfExtents, aabbCenter, extraRadius, a_out);
    } else {
        childShapes._data[0]->GetAabb(a_localToWorld, a_tolerance, a_out);
        hkAabb childAabb;
        for (std::int32_t i = 1; i < childShapes._size; i++) {
            childShapes._data[i]->GetAabb(a_localToWorld, a_tolerance, childAabb);
            a_out.min.quad = _mm_min_ps(a_out.min.quad, childAabb.min.quad);  // each number by itself
            a_out.max.quad = _mm_max_ps(a_out.max.quad, childAabb.max.quad);  // each number by itself
        }
    }
}
