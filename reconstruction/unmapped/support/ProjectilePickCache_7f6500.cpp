// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; sibling symbol map; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the merged unmapped/support/ProjectilePickCache_7f64c0.h; the lock guard and the allocation follow the merged code named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f6500 ProjectilePickCache_7f6500::ProjectilePickCache_7f6500
// CI hash: 0x7f6500 ??0ProjectilePickCache_7f6500@@QEAA@PEBUNiPoint3_7f6500@@IPEAVbhkWorld@@@Z
// Adapted bodies: WorldLock_7f6500, from WorldLock of the merged bshavok/bhkWorld_109ae50.h; AllocateFromThreadStack, from hkLifoAllocator::AllocateFromSlab of the merged gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h
#include "ProjectilePickCache_7f6500.h"

// Fills the cache with what lies in the box around the points; without a world it stays empty.
ProjectilePickCache_7f6500::ProjectilePickCache_7f6500(const NiPoint3_7f6500* a_points, std::uint32_t a_count, bhkWorld* a_world) :
    data(nullptr),
    capacity(0)
{
    if (a_world) {
        hkAabb bounds;
        ComputeStridedBounds(&a_points->x, a_count, sizeof(NiPoint3_7f6500), bounds);
        Scale(bounds.min, kHavokWorldScale);
        Scale(bounds.max, kHavokWorldScale);
        const WorldLock_7f6500 lock(a_world, WorldLockMode_7f6500::kWrite);
        const std::int32_t cacheSize = a_world->GetWorld1()->broadPhase->GetAabbCacheSize();
        capacity = cacheSize;
        data = static_cast<unsigned char*>(AllocateFromThreadStack(cacheSize));
        a_world->GetWorld1()->broadPhase->CalcAabbCache(bounds, data);
    }
}
