// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff03c0 BSParticleSystemManager::FindChildIndex
// Adapted bodies: none
#include "BSParticleSystemManager_ff03c0.h"

std::int32_t BSParticleSystemManager::FindChildIndex(NiAVObject* child)
{
    BSReadLockGuard guard(g_sceneGraphLock332e310);
    const std::uint32_t slots = children._freeIdx;
    for (std::uint32_t i = 0; i < slots; ++i) {
        if (children._data[i]._ptr == child) {
            return static_cast<std::int32_t>(i);
        }
    }
    return -1;
}
