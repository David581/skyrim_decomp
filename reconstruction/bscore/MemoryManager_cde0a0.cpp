// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation).
// Code origin: the MemoryManager body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcde0a0 MemoryManager::MemoryManager
// CI hash: 0xcde0a0 ??0MemoryManager@@QEAA@XZ
// Adapted bodies: MemoryManager::MemoryManager from src/f4staging/f4blk_141b00000_e_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "MemoryManager_cde0a0.h"

// Checks that the system has enough page file space, then sets up the heaps and the pools.
MemoryManager::MemoryManager() :
    initialized(false),
    numHeaps(0),
    numPhysicalHeaps(0),
    heaps(nullptr),
    allowOtherContextAllocs(nullptr),
    threadScrapHeap(nullptr),
    physicalHeaps(nullptr),
    bigAllocHeap(nullptr),
    emergencyHeap(nullptr),
    smallBlockAllocator(nullptr),
    compactingStore(nullptr),
    externalHavokAllocator(nullptr),
    specialHeaps(true),
    allowPoolUse(true),
    sysAllocBytes(0),
    mallocBytes(0),
    alignmentForPools(4),
    mainThreadMemoryProblemPassSignal(0),
    failedAllocationSize(0),
    numMemoryProblemPassesRun(0),
    timeOfLastMemoryProblemPass(0)
{
    AutoMemContext context(0);
    MEMORYSTATUSEX status;
    status.dwLength = sizeof(status);
    if (GlobalMemoryStatusEx(&status) && status.ullAvailPageFile < kMinimumPageFile) {
        ShowMessage_cdec50(nullptr, kNotEnoughMemory_1a218f0, kMemoryError_1a218e0, kIconError);
        exit(0);
    }
    SpecifyMemoryLayout();
    initialized = true;
    SpecifyPools();
    g_store_3273b78 = g_storeBuffer_3273b88;
    RegisterMemoryManager();
    BSThreadEvent::InitSDM();
}
