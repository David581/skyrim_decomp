// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the function follows RegisterMultiSphereAgent in unmapped/support/FreeFunction_c8e840.cpp (MIT), with other callbacks and another shape type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8d540 RegisterShapeCollectionAgent
// CI hash: 0xc8d540 ?RegisterShapeCollectionAgent@@YAXPEAUhkpCollisionDispatcher@@@Z
// Adapted bodies: RegisterShapeCollectionAgent, from unmapped/support/FreeFunction_c8e840.cpp (MIT), which follows the sibling source below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
#include "FreeFunction_c8d540.h"

namespace
{
    constexpr std::int32_t kAll = -1;
    constexpr std::int32_t kCollection = 0x7;
}

// Registers the shape collection shape agent against every shape type, once for each order of the two bodies.
void RegisterShapeCollectionAgent(hkpCollisionDispatcher* a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateShapeCollectionAgentSwapped_c8e6e0);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(ShapeCollectionGetPenetrationsSwapped_c8baa0);
        funcs.getClosestPointFunc = ShapeCollectionGetClosestPointsSwapped_c8ba60;
        funcs.linearCastFunc = reinterpret_cast<void*>(ShapeCollectionLinearCastSwapped_c8bae0);
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kAll, kCollection);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateShapeCollectionAgent_c8e650);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(ShapeCollectionGetPenetrations_c8df00);
        funcs.getClosestPointFunc = ShapeCollectionGetClosestPoints_c8dc00;
        funcs.linearCastFunc = reinterpret_cast<void*>(ShapeCollectionLinearCast_c8d8d0);
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kCollection, kAll);
    }
}
