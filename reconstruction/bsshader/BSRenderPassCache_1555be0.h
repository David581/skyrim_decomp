// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSRenderPassCache, Kill, MemoryManager, EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseMemory, state, memoryManager, Pool, pools, passes, lights, poolCount: GUESS(low)
#pragma once

#include <cstddef>

class MemoryManager
{
public:
    void EnsureInit(unsigned int* initState);
    void ReleaseMemory(void* memory, bool aligned);

    unsigned char unrecovered000[0x488];
    unsigned int state;
};

static_assert(offsetof(MemoryManager, state) == 0x488, "MemoryManager::state offset");

extern MemoryManager memoryManager;

class BSRenderPassCache
{
public:
    enum { poolCount = 2 };

    struct Pool
    {
        void* passes;
        void* lights;
        unsigned char unrecovered010[0x18];
    };

    static void Kill();
    static Pool pools[poolCount];
};

static_assert(offsetof(BSRenderPassCache::Pool, passes) == 0x00, "Pool::passes offset");
static_assert(offsetof(BSRenderPassCache::Pool, lights) == 0x08, "Pool::lights offset");
static_assert(sizeof(BSRenderPassCache::Pool) == 0x28, "Pool size");
