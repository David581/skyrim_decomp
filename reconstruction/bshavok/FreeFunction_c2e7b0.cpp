// Source exposure: mixed (the pinned image, CrashLogger layouts and community declarations through the included headers).
// Code origin: reconstructed from the pinned image and the project's existing box collision code.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2e7b0 ProcessBoxPair
// Adapted bodies: ProcessBoxPair uses the box setup from hkpBoxBoxAgent::ProcessBoxes in hkpBoxBoxAgent_c79c20.cpp (#5886, 02395ceb25, CC0-1.0).
#include "FreeFunction_c2e7b0.h"

// Resolve contacts using the relative transform already supplied by the agent stream.
void* ProcessBoxPair(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, BoxAgentData* a_data, void*, hkpProcessCollisionOutput* a_out)
{
    AddTimerCommand(g_timerBoxPair);
    const auto& boxA = static_cast<const hkpBoxShape&>(*a_input.m_bodyA->shape);
    const auto& boxB = static_cast<const hkpBoxShape&>(*a_input.m_bodyB->shape);
    const auto sizeA = _mm_add_ps(_mm_set1_ps(boxA.radius), boxA.halfExtents.quad);  // Expand each axis by the shape radius.
    const auto sizeB = _mm_add_ps(_mm_set1_ps(boxB.radius), boxB.halfExtents.quad);  // Expand each axis by the shape radius.
    const auto* transformA = a_input.m_bodyA->motion;
    const auto* transformB = a_input.m_bodyB->motion;
    const auto relative = a_input.m_aTb;
    const float tolerance = a_input.m_input->tolerance;
    BoxPair_c79c20 pair;
    pair.first = a_input.m_bodyA;
    pair.second = a_input.m_bodyB;
    pair.input = a_input.m_input;
    pair.mgr = a_input.m_contactMgr;
    pair.out = a_out;
    pair.transformA = transformA;
    pair.transformB = transformB;
    pair.relative = relative;
    pair.sizeA = sizeA;
    pair.sizeB = sizeB;
    pair.threshold = 0.01f;
    pair.margin = _mm_set1_ps(tolerance);  // Broadcast the tolerance across all axes.
    pair.expandedA = _mm_add_ps(pair.margin, sizeA);  // Extend the box along every axis.
    pair.expandedB = _mm_add_ps(pair.margin, sizeB);  // Extend the box along every axis.
    pair.tolerance = tolerance;
    pair.Resolve_c90210(a_data->contactPoints);
    a_entry->m_numContactPoints_2 = a_data->numContactPoints;
    AddTimerCommand(g_timerEnd);
    return a_data + 1;
}
