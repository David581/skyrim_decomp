// Near miss: 89.74% | register-schedule
// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb3af00 CastRayAgainstSphere
// Adapted bodies: none.
#include "include/b3af00/FreeFunction_b3af00.h"

// Intersects a ray segment with a sphere of the given radius centered at the origin.
hkBool CastRayAgainstSphere(float a_radius, const SphereRayCastInput& a_input, SphereRayCastOutput& a_output)
{
    const __m128& from = a_input.from.quad;
    const float   radiusSq = a_radius * a_radius;
    const __m128& to = a_input.to.quad;
    const __m128  delta = _mm_sub_ps(to, from);

    float halfB = Dot3(from, delta);
    if (halfB < 0.0f) {
        const float lenSq = Dot3(delta, delta);
        __m128      shiftedFrom;
        float       shiftNum;
        if (halfB * halfB > lenSq * radiusSq * 100.0f) {
            if (lenSq < radiusSq) {
                return false;
            }
            const float  negB = -halfB;
            const __m128 shiftT = _mm_set1_ps(negB / lenSq);
            shiftNum = negB;
            halfB = 0.0f;
            shiftedFrom = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(g_ones183dd50, shiftT), from), _mm_mul_ps(to, shiftT));
        } else {
            shiftNum = 0.0f;
            shiftedFrom = from;
        }

        const float c = Dot3(shiftedFrom, shiftedFrom) - radiusSq;
        const float disc = halfB * halfB - c * lenSq;
        if (disc > 0.0f) {
            halfB = -halfB;
            const float hitNum = (halfB - std::sqrt(disc)) + shiftNum;
            if (hitNum < lenSq * a_output.hitFraction && hitNum >= 0.0f) {
                const float hitFraction = hitNum / lenSq;
                a_output.hitFraction = hitFraction;
                const __m128 fraction = _mm_set1_ps(hitFraction);
                const __m128 hitPoint = _mm_add_ps(
                    _mm_mul_ps(_mm_sub_ps(g_ones183dd50, fraction), a_input.from.quad),
                    _mm_mul_ps(a_input.to.quad, fraction));
                const __m128 invRadius = _mm_set1_ps(1.0f / a_radius);
                a_output.normal.quad = _mm_mul_ps(hitPoint, invRadius);
                a_output.SetKey(0xFFFFFFFF);
                return true;
            }
        }
    }
    return false;
}
