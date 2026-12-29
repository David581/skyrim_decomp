// Source exposure: mixed (pinned image listing, RTTI, community and CrashLogger declarations and sibling names through shared headers).
// Code origin: project collision query and collector views adapted for a sphere probe.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb887e0 FindClosestShapeKey
// Adapted bodies: FindClosestShapeKey follows GetClosestPoints in reconstruction/bshavok/CollisionDispatcherb35b10.cpp at c29bc4bafb (MIT).
#include "FreeFunction_b887e0.h"

// Probe the shape with a small sphere and return the closest child key, or zero if there is no hit.
std::uint32_t FindClosestShapeKey(const ProbeContext& a_context, const hkpShape_c7b2b0* a_shape, const __m128& a_point)
{
    ProbeSphere sphere(0.01f);
    ProbeTransform transform;
    transform.translation = a_point;
    transform.x = _mm_setzero_ps();  // Clear the first basis column.
    transform.y = _mm_setzero_ps();  // Clear the second basis column.
    transform.z = _mm_setzero_ps();  // Clear the third basis column.
    transform.x.m128_f32[0] = 1.0f;
    transform.y.m128_f32[1] = 1.0f;
    transform.z.m128_f32[2] = 1.0f;

    hkpCdBody probe(&sphere, &transform);
    hkpCdBody target(a_shape, &g_probeIdentity);
    ProbeCollector collector;

    const auto& dispatcher = *a_context.dispatcher;
    const auto agent = dispatcher.agent2Types.types[static_cast<int>(sphere.type)][static_cast<int>(a_shape->type)];
    const auto query = dispatcher.agent2Func[agent].getClosestPointFunc;
    auto input = *a_context.input;
    input.tolerance = 1.70141e38f;
    NullCollisionFilterb35b10 filter;
    input.filter = &filter;
    query(probe, target, input, collector);
    return collector.rootA ? collector.keyB : 0;
}
