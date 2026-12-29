// Source exposure: mixed (the pinned image listing, CrashLogger and sibling names via the included headers).
// Code origin: adapted from the merged unit unmapped/support/AllocEngine_11953d0 (ReleaseSegment and the class layout); the rest is reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1193bd0: STANDIN GUESS(low); declared again because the merged AllocEngine_11953d0 keeps the lists of small blocks and the total of direct segments in unknown bytes, and its members are private
// BlockAllocator1193bd0, FreeBlock1193bd0: STANDIN GUESS(low); the first adds the callee that gives a block back to the merged BlockAllocator11953d0
// Free, ReleaseSegment, UsedSpace, LinkAfter, segment, tinyFreeBlocks, directSpace, heap, sysAlloc, bookkeeper, alignShift, blocks, granularity, reserve, footprint, tinyFreeSpace, cached, kLastTinySegmentType, kBlockSegmentType, kCacheLimit, rootLock, freeBlock, unk*, a_segment, a_block, a_node: GUESS(low)
// freeSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name via AllocEngine_11952e0.h
// freeSegmentTiny: CRASHLOGGER_PDB(59818@2026.10.24)
// Segment_1195860, RingNode_1195860, SysAlloc_1195860, Bookkeeper_1195860, BlockAllocator11953d0, ScopedLock117dc80, g_heapRoot: from AllocEngine_11953d0.h and its includes, labelled there
// Adapted bodies: ReleaseSegment and UsedSpace, from unmapped/support/AllocEngine_11953d0.
#pragma once

#include <cstddef>
#include <cstdint>

#include "AllocEngine_11953d0.h"

// A freed small block; the links and the segment lie in the block itself.
struct FreeBlock1193bd0 : RingNode_1195860
{
    // Puts this block into a ring, behind a_node.
    void LinkAfter(RingNode_1195860* a_node)
    {
        next = a_node->next;
        prev = a_node;
        a_node->next->prev = this;
        a_node->next = this;
    }

    Segment_1195860* segment;  // 10
};
static_assert(offsetof(FreeBlock1193bd0, segment) == 0x10, "FreeBlock1193bd0::segment offset");

struct BlockAllocator1193bd0 : BlockAllocator11953d0
{
    void Free(Segment_1195860* a_segment, void* a_block);  // callee at 0x11a6260
};

class AllocEngine_1193bd0
{
public:
    void Free(Segment_1195860* a_segment, void* a_block);  // compared: 0x1193bd0

private:
    static constexpr std::uint32_t kLastTinySegmentType = 7;
    static constexpr std::uint32_t kBlockSegmentType = 10;

    // The bytes in use, without the free space held in both allocators.
    std::size_t UsedSpace() const
    {
        return footprint - blocks.FreeSpace() - tinyFreeSpace;
    }

    // Keeps an unused segment for later or returns it, after dropping the one kept before.
    void ReleaseSegment(Segment_1195860* a_segment)
    {
        constexpr std::size_t kCacheLimit = 4;
        ScopedLock117dc80 rootLock(g_heapRoot->lock);
        if (cached && cached != a_segment && !cached->useCount) {
            blocks.RemoveSegment(cached);
            freeSegment(cached);
        }
        cached = nullptr;
        if (UsedSpace() != 0 &&
            a_segment->dataSize <= granularity * kCacheLimit) {
            cached = a_segment;
        } else if (footprint >= reserve + a_segment->dataSize) {
            blocks.RemoveSegment(a_segment);
            freeSegment(a_segment);
        }
    }

    void freeSegment(Segment_1195860* a_segment);      // callee at 0x11952e0
    void freeSegmentTiny(Segment_1195860* a_segment);  // callee at 0x1195520

    void*                 heap;                                      // 000
    SysAlloc_1195860*     sysAlloc;                                  // 008
    Bookkeeper_1195860*   bookkeeper;                                // 010
    std::size_t           alignShift;                                // 018
    std::uint8_t          unk020[8];                                 // 020
    BlockAllocator1193bd0 blocks;                                    // 028
    std::uint8_t          unk658[0x10];                              // 658
    RingNode_1195860      tinyFreeBlocks[kLastTinySegmentType + 1];  // 668
    std::uint8_t          unk6E8[0x10];                              // 6E8
    std::size_t           granularity;                               // 6F8
    std::size_t           reserve;                                   // 700
    std::uint8_t          unk708[0x10];                              // 708
    std::size_t           footprint;                                 // 718
    std::size_t           tinyFreeSpace;                             // 720
    std::size_t           directSpace;                               // 728
    Segment_1195860*      cached;                                    // 730
};
static_assert(sizeof(AllocEngine_1193bd0) == 0x738, "the partial view ends after the cached segment");
