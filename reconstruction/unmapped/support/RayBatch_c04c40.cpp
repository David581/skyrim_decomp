// Source exposure: mixed (pinned image listing, community declarations, run-time type information, sibling symbol file names, sibling code and CrashLogger declarations through the shared project headers).
// Code origin: original reconstruction from the pinned image and the shared declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc04c40 RayBatch::CastRayBatch
// CI hash: 0xc04c40 ?CastRayBatch@RayBatch@@QEAAXAEBVhkpBroadPhase@@PEBUhkpWorldRayCastInput@@HPEBVhkpCollisionFilter@@PEADH@Z
// Adapted bodies: none
#include "RayBatch_c04c40.h"

// Cast a batch using a single broad-phase cache for the union of the ray bounds.
void RayBatch::CastRayBatch(const hkpBroadPhase& a_world, const hkpWorldRayCastInput* a_rays, int a_count,
                           const hkpCollisionFilter* a_filter, char* a_outputs, int a_stride)
{
    AddTimerCommand(g_batchTimer1a0feb8);
    hkAabb bounds;
    BatchBounds(bounds, a_rays, a_count);
    const int request = a_world.GetAabbCacheSize();
    RayBatchAllocator* stack = RayBatchAllocator::Get();
    const int bytes = (request + 127) & ~127;
    char* cache = stack->Allocate(bytes);
    a_world.CalcAabbCache1(bounds, cache);
    // Each output record starts with a hit collector. The caller supplies the byte stride.
    char* output = a_outputs;
    for (int i = a_count - 1; i >= 0; --i) {
        castRay(a_world, *a_rays, a_filter, cache, *reinterpret_cast<hkpRayHitCollector*>(output));
        ++a_rays;
        output += a_stride;
    }
    RayBatchAllocator::Get()->Release(cache, bytes);
    AddTimerCommand(g_timerEnd);
}
