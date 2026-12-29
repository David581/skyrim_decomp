// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the lock, the offsets and the half-size instance data follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSMultiStreamInstanceTriShape::DoneAddingInstances from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc34a0.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc34a0.cpp:645
// 0xfe28b0 BSMultiStreamInstanceTriShape::DoneAddingInstances
// CI hash: 0xfe28b0 ?DoneAddingInstances@BSMultiStreamInstanceTriShape@@UEAAXAEAV?$BSTArray@IUBSTArrayHeapAllocator@@@@@Z
#include "BSMultiStreamInstanceTriShape_fe28b0.h"

// Turns the instance data collected so far into groups, as many as the group size asks for, and frees the data.
void BSMultiStreamInstanceTriShape::DoneAddingInstances(BSTArray<std::uint32_t>& a_handles)
{
    if (g_queueGroups_20cf758) {
        // Several threads compete for the groups.
        while (_InterlockedCompareExchange(&g_groupLock332e210, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // the lock is held before the groups are touched
    }

    const std::uint32_t groups = uiCurrentGroupInstanceCount / uiMaxInstancesPerGroup;
    const std::uint32_t used = a_handles.size;
    const std::uint32_t capacity = a_handles.capacity;
    const std::uint32_t needed = used + groups;
    if (needed > capacity) {
        a_handles.SetAllocSize(needed);
    }

    for (std::uint32_t first = 0; first < uiCurrentGroupInstanceCount; first += uiMaxInstancesPerGroup) {
        const std::uint32_t remaining = uiCurrentGroupInstanceCount - first;
        const std::uint32_t count = remaining >= uiMaxInstancesPerGroup ? uiMaxInstancesPerGroup : remaining;
        if (!g_queueGroups_20cf758) {
            const std::uint32_t group = AddGroup(count, pfInstanceDataBuffer + first * uiCurrentGroupFloatsPerInstance, uiCurrentGroupFloatsPerInstance, 30.0f);
            a_handles.Add(group);
        } else {
            AddGroupQueued(count, pfInstanceDataBuffer + first * uiCurrentGroupFloatsPerInstance, uiCurrentGroupFloatsPerInstance, a_handles, 30.0f);
        }
    }

    GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(pfInstanceDataBuffer);
    pfInstanceDataBuffer = nullptr;

    if (g_queueGroups_20cf758) {
        g_groupLock332e210 = 0;
        _mm_mfence();  // the release is visible before the caller goes on
    }
}
