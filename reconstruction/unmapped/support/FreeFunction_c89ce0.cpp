// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the function follows RegisterMultiSphereAgent in unmapped/support/FreeFunction_c8e840.cpp (MIT), with other callbacks and another shape type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc89ce0 RegisterTransformAgent
// CI hash: 0xc89ce0 ?RegisterTransformAgent@@YAXPEAUhkpCollisionDispatcher@@@Z
// Adapted bodies: RegisterTransformAgent, from unmapped/support/FreeFunction_c8e840.cpp (MIT), which follows the sibling source below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
#include "FreeFunction_c89ce0.h"

namespace
{
    constexpr std::int32_t kAll = -1;
    constexpr std::int32_t kTransform = 0xF;
}

// Registers the transform shape agent against every shape type, once for each order of the two bodies.
void RegisterTransformAgent(hkpCollisionDispatcher* a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateTransformAgentSwapped_c8a820);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(TransformGetPenetrationsSwapped_c8ae70);
        funcs.getClosestPointFunc = TransformGetClosestPointsSwapped_c8ae30;
        funcs.linearCastFunc = reinterpret_cast<void*>(TransformLinearCastSwapped_c8aeb0);
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kAll, kTransform);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateTransformAgent_c8a670);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(TransformGetPenetrations_c8a400);
        funcs.getClosestPointFunc = TransformGetClosestPoints_c8a290;
        funcs.linearCastFunc = reinterpret_cast<void*>(TransformLinearCast_c8a110);
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kTransform, kAll);
    }
}
