// Source exposure: mixed (community declarations; the pinned image listing; sibling locations reported by the origin check, not opened while drafting).
// Code origin: original; the body is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xce9970 BSSmallBlockAllocator::BSSmallBlockAllocator
// CI hash: 0xce9970 ??0BSSmallBlockAllocator@@QEAA@II@Z
// kMemCommit, kMemReserve, kPageReadWrite: GUESS(low); the Windows constants MEM_COMMIT, MEM_RESERVE and PAGE_READWRITE
// reserveSize, commitSize, block, i: GUESS(low)
// Adapted bodies: none
#include "BSSmallBlockAllocator_ce9970.h"

constexpr unsigned long kMemCommit = 0x1000;
constexpr unsigned long kMemReserve = 0x2000;
constexpr unsigned long kPageReadWrite = 0x04;

// Reserves the address space, commits the first mega blocks and links them into a ring; pool n serves blocks of 8 * (n + 1) bytes.
BSSmallBlockAllocator::BSSmallBlockAllocator(std::uint32_t a_addressSpaceSize, std::uint32_t a_initialCommit) :
    addressSpaceSize(a_addressSpaceSize),
    allocBase(nullptr),
    blockPageCommitMin(nullptr),
    blockPageCommit(nullptr),
    megaBlockPageList(nullptr),
    megaBlockCurrAlloc(nullptr),
    totalFreeBlockPages(0),
    allowDecommits(true)
{
    const std::size_t reserveSize = RoundUpToMegaBlock(a_addressSpaceSize);
    const std::size_t commitSize = RoundUpToMegaBlock(a_initialCommit);
    allocBase = static_cast<char*>(VirtualAlloc(nullptr, reserveSize, kMemReserve, kPageReadWrite));
    if (allocBase && VirtualAlloc(allocBase, commitSize, kMemCommit, kPageReadWrite)) {
        MegaBlockPage* block = reinterpret_cast<MegaBlockPage*>(allocBase);
        block->right = block;
        block->left = block;
        block->Init();
        totalFreeBlockPages += kPagesPerMegaBlock;
        megaBlockPageList = block;
        ++block;
        blockPageCommit = allocBase + commitSize;
        blockPageCommitMin = blockPageCommit;
        for (; reinterpret_cast<char*>(block) < blockPageCommit; ++block) {
            block->Init();
            totalFreeBlockPages += kPagesPerMegaBlock;
            block->InsertBefore(megaBlockPageList);
        }
        megaBlockCurrAlloc = megaBlockPageList;
    }
    for (std::uint32_t i = 0; i < kPoolCount; ++i) {
        pools[i].elementSize = (i + 1) * kBlockGranularity;
    }
}
