// Source exposure: mixed (merged units of this project: the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a0bc0 bhkLifoAllocator::BlockAlloc
// CI hash: 0x10a0bc0 ?BlockAlloc@bhkLifoAllocator@@UEAAPEAXH@Z
// Adapted bodies: none.
#include "bhkLifoAllocator_10a0bc0.h"

constexpr std::uint32_t kManagerReady = 2;  // the state of a manager that has been set up
constexpr std::uint32_t kBlockAlignment = 16;

// guess: the original writes these steps out instead of calling the shared CurrentScrapHeap().
// Takes the block from the scrap heap of the thread, and sets the memory manager up first when that has not been done.
void* bhkLifoAllocator::BlockAlloc(std::int32_t a_numBytes)
{
    if (g_memoryManagerState != kManagerReady) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.GetThreadScrapHeap(0)->Allocate(a_numBytes, kBlockAlignment);
}
