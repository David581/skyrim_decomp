// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the function follows RegisterMultiSphereAgent in unmapped/support/FreeFunction_c8e840.cpp (MIT), with other callbacks and another shape type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RegisterShapeCollectionAgent, from unmapped/support/FreeFunction_c8e840.cpp (MIT), which follows the sibling source below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
// RegisterShapeCollectionAgent: GUESS(low); after the shape type it registers
// a_dispatcher, funcs: GUESS(low)
// kAll, kCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of hkpShapeType
// CreateShapeCollectionAgentSwapped_c8e6e0, ShapeCollectionGetPenetrationsSwapped_c8baa0, ShapeCollectionGetClosestPointsSwapped_c8ba60, ShapeCollectionLinearCastSwapped_c8bae0, CreateShapeCollectionAgent_c8e650, ShapeCollectionGetPenetrations_c8df00, ShapeCollectionGetClosestPoints_c8dc00, ShapeCollectionLinearCast_c8d8d0, a_a, a_b, a_input, a_contactMgr, a_collector, a_startCollector: GUESS(low); roles from the table members they are stored in
// RegisterCollisionAgent_b34770, hkpCollisionDispatcher, AgentFuncs, hkpCdBody, hkpCollisionInput: from unmapped/support/FreeFunction_c8e840.h and the header it includes, labelled there
#pragma once

#include "FreeFunction_c8e840.h"

// Used when the shape collection shape is the second body.
void* CreateShapeCollectionAgentSwapped_c8e6e0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void ShapeCollectionGetPenetrationsSwapped_c8baa0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void ShapeCollectionGetClosestPointsSwapped_c8ba60(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void ShapeCollectionLinearCastSwapped_c8bae0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Used when the shape collection shape is the first body.
void* CreateShapeCollectionAgent_c8e650(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void ShapeCollectionGetPenetrations_c8df00(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void ShapeCollectionGetClosestPoints_c8dc00(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void ShapeCollectionLinearCast_c8d8d0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Registers the shape collection shape agent against every shape type, once for each order of the two bodies.
void RegisterShapeCollectionAgent(hkpCollisionDispatcher* a_dispatcher);  // compared: 0xc8d540
