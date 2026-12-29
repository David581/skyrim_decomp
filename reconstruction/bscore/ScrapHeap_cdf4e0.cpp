// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations).
// Code origin: the ScrapHeap body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcdf4e0 ScrapHeap::ScrapHeap
// CI hash: 0xcdf4e0 ??0ScrapHeap@@QEAA@_K0@Z
// Adapted bodies: ScrapHeap::ScrapHeap from src/f4staging/f4blk_141b10000_3_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "ScrapHeap_cdf4e0.h"

// Reserves the address space, commits the first part of it and makes that part one free block.
ScrapHeap::ScrapHeap(std::size_t a_maxSize, std::size_t a_minCommit) :
    freeList(nullptr),
    lastBlock(nullptr),
    baseAddress(nullptr),
    endAddress(nullptr),
    commitEnd(nullptr),
    totalAllocated(0),
    freeBlocks(0),
    activeBlocks(0),
    keepPages(0)
{
    reserveSize = RoundToRegion(a_maxSize);
    const std::size_t commit = a_minCommit > kRegionSize ? a_minCommit : kRegionSize;
    minCommit = RoundToRegion(reserveSize < RoundToRegion(commit) ? a_maxSize : commit);
    memset(smallBlocks, 0, sizeof(smallBlocks));
    // reserve with read and write access, then commit the first part
    baseAddress = static_cast<char*>(VirtualAlloc(nullptr, reserveSize, 0x2000, 4));
    if (VirtualAlloc(baseAddress, minCommit, 0x1000, 4)) {
        lastBlock = reinterpret_cast<ScrapBlock*>(baseAddress);
        commitEnd = baseAddress + minCommit;
        endAddress = baseAddress + a_maxSize;
        lastBlock->size = minCommit - sizeof(ScrapBlock);
        lastBlock->next = nullptr;
        InsertFreeBlock(lastBlock);
    }
}
