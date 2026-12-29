// Near miss: 82.88% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkMonitorStream_b413f0.h and bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3a430 hkpPlaneShape::CastRay
// Adapted bodies: none.
#include "include/b3a430/hkpPlaneShape_b3a430.h"

// Casts a ray against the bounded plane and records monitor timer events around the test.
hkBool hkpPlaneShape::CastRay(const PlaneRayCastInput& a_input, PlaneRayCastOutput& a_output) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_planeTimerName);
    hkBool      isHit;
    const float distFrom = Dot3Pos(plane.quad, a_input.from.quad);
    const float distTo = Dot3Pos(plane.quad, a_input.to.quad);
    if (distFrom >= 0.0f && distTo < 0.0f) {
        const float  hitFraction = distFrom / (distFrom - distTo);
        const __m128 fraction = _mm_set1_ps(hitFraction);
        const __m128 hitPoint = _mm_add_ps(
            _mm_mul_ps(_mm_sub_ps(g_ones183dd50, fraction), a_input.from.quad),
            _mm_mul_ps(a_input.to.quad, fraction));
        const __m128 localOffset = _mm_and_ps(_mm_sub_ps(hitPoint, center.quad), g_absMask17f3db0);
        if ((_mm_movemask_ps(_mm_cmple_ps(localOffset, halfExtents.quad)) & 7) == 7) {
            a_output.hitFraction = hitFraction;
            a_output.normal = plane;
            a_output.SetKey(0xFFFFFFFF);
            isHit = true;
        } else {
            isHit = false;
        }
    } else {
        isHit = false;
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
    return isHit;
}
