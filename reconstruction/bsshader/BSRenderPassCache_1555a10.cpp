// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included headers, FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the pools are those that the merged unit bsshader/BSRenderPassCache_1555be0.h frees.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1555a10 BSRenderPassCache_1555a10::Init
// CI hash: 0x1555a10 ?Init@BSRenderPassCache_1555a10@@SAXXZ
// context, pool, i: GUESS(low)
// Adapted bodies: none
#include "BSRenderPassCache_1555a10.h"

// Gets the memory of both pools, puts all passes of a pool on its free list and gives each pass its part of the light
// table. The memory is taken in allocation context 0x1A.
void BSRenderPassCache_1555a10::Init()
{
    AutoMemContext context(0x1A);
    for (std::uint32_t pool = 0; pool < kPoolCount; ++pool) {
        pools[pool].lights = static_cast<BSLight**>(MemoryManager::Instance().Allocate(kPassesPerPool * kLightsPerPass * sizeof(BSLight*), 0, false));
        pools[pool].passes = static_cast<BSRenderPass*>(MemoryManager::Instance().Allocate(kPassesPerPool * sizeof(BSRenderPass), 0, false));

        for (std::uint32_t i = 0; i < kPassesPerPool - 1; ++i) {
            pools[pool].passes[i].next = &pools[pool].passes[i + 1];
        }
        pools[pool].passes[kPassesPerPool - 1].next = nullptr;
        pools[pool].freeHead = pools[pool].passes;
        pools[pool].freeTail = &pools[pool].passes[kPassesPerPool - 1];

        for (std::uint32_t i = 0; i < kPassesPerPool; ++i) {
            pools[pool].passes[i].sceneLights = &pools[pool].lights[i * kLightsPerPass];
        }
    }
}
