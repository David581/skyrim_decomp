// Near miss: 75.98% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h, the map entry follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155ec70 BSBatchRenderer::ClearAllRenderPasses
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h.
#include "include/155ec70/BSBatchRenderer_155ec70.h"

namespace {
// Hands a pass index node back to the shared pool.
inline void Recycle(PassIndexNode* node)
{
    AutoMemContext context(BSBatchRenderer::kPassMemoryContext);
    ScopedSpinLock guard(&g_passNodePool36939f0.poolLock);
    node->link = g_passNodePool36939f0.freeHead;
    g_passNodePool36939f0.freeHead = node;
}
}  // namespace

// Empties every pass group named in the map and returns the active pass index nodes to the pool.
void BSBatchRenderer::ClearAllRenderPasses() noexcept
{
    AutoMemContext context(kPassMemoryContext);
    std::uint32_t index = 0;
    if (PassMap::Entry* const first = renderPassMap.entries) {
        PassMap::Entry* const stop = first + renderPassMap.slotCount;
        for (PassMap::iterator it(first, stop); it.cursor != stop; ++it) {
            if (PassMap::Entry* entry = it.cursor) {
                index = entry->index;
            }
            renderPass[index].Clear();
        }
    }
    while (activePassIndexList.link) {
        PassIndexNode* following = activePassIndexList.link->link;
        activePassIndexList.link->link = nullptr;
        Recycle(activePassIndexList.link);
        activePassIndexList.link = following;
    }
    activePassIndexList.pass = 0;
}
