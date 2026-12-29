// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: written from the pinned image listing; the body and the collector types follow the merged bshavok/hkpClosestRayHitCollector_b3a200.h and its .cpp, whose class keeps only the nearest hit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10a06a0 hkpAllRayHitCollector::AddRayHit
// CI hash: 0x10a06a0 ?AddRayHit@hkpAllRayHitCollector@@UEAAXAEBVhkpCdBody@@AEBUhkpShapeRayCastCollectorOutput@@@Z
// Adapted bodies: hkpAllRayHitCollector::AddRayHit from hkpClosestRayHitCollector::AddRayHit in bshavok/hkpClosestRayHitCollector_b3a200.cpp (MIT).
// hit: GUESS(low)
#include "hkpAllRayHitCollector_10a06a0.h"

// Keeps every hit, with the path of shape keys to the shape and the outermost body it belongs to.
void hkpAllRayHitCollector::AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo)
{
    hkpWorldRayCastOutput& hit = hits.ExpandOne(g_containerHeapAllocator);
    static_cast<hkpShapeRayCastCollectorOutput&>(hit) = a_hitInfo;
    Functionb3f100(hit.shapeKeys, hkpShapeRayCastOutput::kMaxHierarchyDepth, &a_body);
    hit.rootCollidable = a_body.GetRoot();
}
