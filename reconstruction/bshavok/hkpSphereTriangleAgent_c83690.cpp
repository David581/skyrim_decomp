// Source exposure: mixed (pinned image, CrashLogger name and the sources labelled in the included headers).
// Code origin: the project's sphere-triangle test using this agent's cached triangle data.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc83690 hkpSphereTriangleAgent::GetPenetrations
// Adapted bodies: GetPenetrations from unmapped/support/SphereTriangle_c83800.cpp at 48b3e382a8 (CC0-1.0).
#include "hkpSphereTriangleAgent_c83690.h"

// Test the sphere against the cached triangle and report overlap to the pair collector.
void hkpSphereTriangleAgent::GetPenetrations(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle,
    const hkpCollisionInput&, PairCollector_c83800& a_collector) const
{
    hkTimerSplitList(g_timerSphereTriangle_c83800);
    const auto* sphere = static_cast<const RoundedShape_c83800*>(a_sphere.shape);
    const auto* triangle = static_cast<const Triangle_c83800*>(a_triangle.shape);
    const auto* transform = static_cast<const hkTransform*>(a_triangle.motion);
    const __m128 centre = transform->TransformedInversePosition(static_cast<const hkTransform*>(a_sphere.motion)->translation);
    Distance_c83800 result;
    GetDistance(centre, triangle->vertices, cache, result, nullptr);
    if (result.distance < sphere->radius + triangle->radius) {
        a_collector.AddPair(a_sphere, a_triangle);
    }
    hkTimerSplitList(g_timerEnd);
}
