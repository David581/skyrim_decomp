// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb46150 SelectClosestSphereRayHit
// CI hash: 0xb46150 ?SelectClosestSphereRayHit@@YAHPEBUhkVector4@@HPEBMPEBHHPEBUSphereRayInput_b46150@@PEAUSphereRayOutput_b46150@@@Z
// Adapted bodies: none.
// bestIdx, bestFrac, i, sphereIdx, tVec, oneMinusT, diffFrom, diffTo, invRadius: GUESS(low)
#include "FreeFunction_b46150.h"

// Finds the closest sphere hit along a ray, writes its unit surface normal and key, and returns its index.
int SelectClosestSphereRayHit(
    const hkVector4*            a_spheres,
    int                         a_unused,
    const float*                a_fractions,
    const std::int32_t*         a_indices,
    int                         a_count,
    const SphereRayInput_b46150* a_ray,
    SphereRayOutput_b46150*     a_out)
{
    (void)a_unused;

    int   bestIdx = -1;
    float bestFrac = a_out->hitFraction;
    for (int i = 0; i < a_count; ++i) {
        if (a_fractions[i] < bestFrac) {
            bestFrac = a_fractions[i];
            bestIdx = i;
        }
    }

    if (bestIdx != -1) {
        a_out->shapeKeys[a_out->shapeKeyIndex] = 0xFFFFFFFFu;
        const std::int32_t sphereIdx = a_indices[bestIdx];
        a_out->hitFraction = bestFrac;

        const __m128 tVec = _mm_set1_ps(bestFrac);  // spread the hit fraction across all four lanes
        const __m128 oneMinusT = _mm_sub_ps(g_vectorOne183dd50, tVec);  // complement of the hit fraction
        const __m128 diffFrom = _mm_mul_ps(_mm_sub_ps(a_ray->from.quad, a_spheres[sphereIdx].quad), oneMinusT);  // weighted ray start relative to sphere center
        const __m128 diffTo = _mm_mul_ps(_mm_sub_ps(a_ray->to.quad, a_spheres[sphereIdx].quad), tVec);  // weighted ray end relative to sphere center
        a_out->normal.quad = _mm_add_ps(diffFrom, diffTo);  // unnormalized hit offset from sphere center
        const float invRadius = 1.0f / a_spheres[sphereIdx](3);
        a_out->normal.quad = _mm_mul_ps(_mm_set1_ps(invRadius), a_out->normal.quad);  // scale offset by inverse sphere radius
        a_out->shapeKey = sphereIdx;
        return bestIdx;
    }
    return -1;
}
