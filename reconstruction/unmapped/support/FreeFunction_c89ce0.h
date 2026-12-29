// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the function follows RegisterMultiSphereAgent in unmapped/support/FreeFunction_c8e840.cpp (MIT), with other callbacks and another shape type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RegisterTransformAgent, from unmapped/support/FreeFunction_c8e840.cpp (MIT), which follows the sibling source below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
// RegisterTransformAgent: GUESS(low); after the shape type it registers
// a_dispatcher, funcs: GUESS(low)
// kAll, kTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of hkpShapeType
// CreateTransformAgentSwapped_c8a820, TransformGetPenetrationsSwapped_c8ae70, TransformGetClosestPointsSwapped_c8ae30, TransformLinearCastSwapped_c8aeb0, CreateTransformAgent_c8a670, TransformGetPenetrations_c8a400, TransformGetClosestPoints_c8a290, TransformLinearCast_c8a110, a_a, a_b, a_input, a_contactMgr, a_collector, a_startCollector: GUESS(low); roles from the table members they are stored in
// RegisterCollisionAgent_b34770, hkpCollisionDispatcher, AgentFuncs, hkpCdBody, hkpCollisionInput: from unmapped/support/FreeFunction_c8e840.h and the header it includes, labelled there
#pragma once

#include "FreeFunction_c8e840.h"

// Used when the transform shape is the second body.
void* CreateTransformAgentSwapped_c8a820(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void TransformGetPenetrationsSwapped_c8ae70(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void TransformGetClosestPointsSwapped_c8ae30(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void TransformLinearCastSwapped_c8aeb0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Used when the transform shape is the first body.
void* CreateTransformAgent_c8a670(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void TransformGetPenetrations_c8a400(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void TransformGetClosestPoints_c8a290(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void TransformLinearCast_c8a110(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Registers the transform shape agent against every shape type, once for each order of the two bodies.
void RegisterTransformAgent(hkpCollisionDispatcher* a_dispatcher);  // compared: 0xc89ce0
