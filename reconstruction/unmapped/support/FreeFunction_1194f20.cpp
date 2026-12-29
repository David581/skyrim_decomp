// Source exposure: mixed (pinned image listing and project reconstructions including sibling-derived declarations in AllocEngine_1195030.h).
// Code origin: original reconstruction, with lock usage from FreeFunction_1194a80 and segment layout from AllocEngine_1195030 at b5b03b4b71 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1194f20 AllocateSmallSegment
#include "FreeFunction_1194f20.h"

// Subdivide a page-aligned segment into free blocks of one size class.
void* AllocateSmallSegment(SmallBlockAllocator* allocator, unsigned index)
{
    AutoLock_1194a80 lock(&g_mgr_1194a80->unk888);
    const std::size_t stride = (index + 1) << allocator->minShift;
    constexpr std::size_t pageSize = 4096;
    std::size_t segmentSize = pageSize;
    if (stride * 4 > segmentSize) {
        segmentSize = stride * 4;
    }
    segmentSize = (segmentSize + pageSize - 1) & ~(pageSize - 1);

    bool retry;
    SmallSegment* segment = allocator->AllocateSegment(index, segmentSize, pageSize, 0, &retry);
    if (!segment) {
        return nullptr;
    }

    const std::size_t count = segment->dataSize / stride;
    std::uint8_t* cursor = segment->data;
    FreeList* list = &allocator->freeLists[index];
    for (std::size_t i = 0; i < count; ++i) {
        auto* block = reinterpret_cast<SmallBlock*>(cursor);
        block->segment = segment;
        list->PushBack(block);
        cursor += stride;
    }
    allocator->smallSpace += segment->dataSize;
    return segment->data;
}
