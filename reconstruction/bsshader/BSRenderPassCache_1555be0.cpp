// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSRenderPassCache, Kill, MemoryManager, EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseMemory, state, memoryManager, Pool, pools, passes, lights, poolCount, FreeMemory: GUESS(low)
// 0x1555be0 BSRenderPassCache::Kill
#include "BSRenderPassCache_1555be0.h"

static void FreeMemory(void* memory)
{
    if (memoryManager.state != 2) {
        memoryManager.EnsureInit(&memoryManager.state);
    }
    memoryManager.ReleaseMemory(memory, false);
}

// Release the backing pass and light allocations for both render-pass cache pools.
void BSRenderPassCache::Kill()
{
    for (unsigned int i = 0; i < poolCount; ++i) {
        FreeMemory(pools[i].passes);
        pools[i].passes = nullptr;
        FreeMemory(pools[i].lights);
        pools[i].lights = nullptr;
    }
}
