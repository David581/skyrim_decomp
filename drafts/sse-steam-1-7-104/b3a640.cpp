// Near miss: 32.35% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3a640 hkpPlaneShape::CastSphere
// Adapted bodies: none.
#include "include/b3a640/hkpPlaneShape_b3a640.h"

// Casts a moving sphere against the bounded plane and forwards any hit inside the extents to the collector.
void hkpPlaneShape::CastSphere(const PlaneSphereCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    const float distTo = Dot3Pos(plane.quad, a_input.to.quad) - a_input.radius;
    const float distFrom = Dot3Pos(plane.quad, a_input.from.quad) - a_input.radius;
    if (distTo < 0.0f) {
        const float delta = distFrom - distTo;
        if (delta >= a_input.maxExtraPenetration) {
            float hitFraction = (distFrom > 0.0f) ? distFrom / delta : 0.0f;
            const __m128 fraction = _mm_set1_ps(hitFraction);
            const __m128 hitPoint = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(g_ones183dd50, fraction), a_input.from.quad),
                _mm_mul_ps(a_input.to.quad, fraction));
            const __m128 localOffset = _mm_and_ps(_mm_sub_ps(hitPoint, center.quad), g_absMask17f3db0);
            if ((_mm_movemask_ps(_mm_cmple_ps(localOffset, halfExtents.quad)) & 7) == 7) {
                PlaneSphereRayCastOutput hit(hitFraction);
                hit.normal = plane;
                a_collector.AddRayHit(a_cdBody, hit);
            }
        }
    }
}
