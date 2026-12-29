// Source exposure: mixed (pinned image listing and project reconstructions including sibling-derived declarations in AllocEngine_1195030.h).
// Code origin: original reconstruction, with lock usage from FreeFunction_1194a80 and segment layout from AllocEngine_1195030 at b5b03b4b71 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// SmallBlockAllocator, SmallSegment, SmallBlock, FreeList: STANDIN GUESS(low); partial views for the small block lists.
// AllocateSmallSegment, AllocateSegment, PushBack, minShift, freeLists, smallSpace, dataSize, data, segment, prev, next, block: GUESS(low)
// allocator, index, i, bytes, alignment, metadataSize, retry, lock, stride, pageSize, segmentSize, count, cursor, list, unk00, unk20, unk6E8: GUESS(low)
#pragma once

#include "FreeFunction_1194a80.h"

struct SmallSegment
{
    std::uint8_t unk00[0x30];
    std::size_t dataSize;
    std::uint8_t* data;
};

struct FreeList
{
    FreeList* prev;
    FreeList* next;

    // Link a free block just before the list head.
    void PushBack(FreeList* block)
    {
        block->prev = prev;
        block->next = this;
        prev->next = block;
        prev = block;
    }
};

struct SmallBlock : FreeList
{
    SmallSegment* segment;
};

struct SmallBlockAllocator
{
    std::uint8_t unk00[0x18];
    std::size_t minShift;
    std::uint8_t unk20[0x648];
    FreeList freeLists[8];
    std::uint8_t unk6E8[0x38];
    std::size_t smallSpace;

    SmallSegment* AllocateSegment(unsigned index, std::size_t bytes, std::size_t alignment,
                                  std::size_t metadataSize, bool* retry);
};
static_assert(offsetof(SmallBlockAllocator, smallSpace) == 0x720, "Small block space offset");

void* AllocateSmallSegment(SmallBlockAllocator* allocator, unsigned index);
