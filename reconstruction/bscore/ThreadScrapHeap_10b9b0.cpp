// Source exposure: mixed (community headers; the FO4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10b9b0 ThreadScrapHeap::Instance
// CI hash: 0x10b9b0 ?Instance@ThreadScrapHeap@@SAAEAV1@XZ
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:5
// Adapted bodies: none
#include "ThreadScrapHeap_10b9b0.h"

// Returns the memory manager, and sets it up first when that has not been done.
// Instance initializes the memory manager once and then returns it.
ThreadScrapHeap& ThreadScrapHeap::Instance()
{
    if (g_memoryManagerState != kReady) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return static_cast<ThreadScrapHeap&>(g_memoryManager);
}
