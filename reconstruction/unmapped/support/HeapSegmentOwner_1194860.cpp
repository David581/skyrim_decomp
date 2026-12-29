// Source exposure: mixed (pinned image listing, sibling declarations and helpers via merged FreeFunction_1194a80, Granulator_11a53f0.h and Bookkeeper_1192db0.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_1194a80, Granulator_11a53f0.h and Bookkeeper_1192db0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1194860 HeapSegmentOwner::NewSegment
// CI hash: 0x1194860 ?NewSegment@HeapSegmentOwner@@QEAAPEAUHeapSegment@HeapPT@Scaleform@@I_K00PEA_N@Z
#include "HeapSegmentOwner_1194860.h"

// Reserve segment metadata, acquire the storage if requested, and publish it to the page table and heap list.
Scaleform::HeapPT::HeapSegment* HeapSegmentOwner::NewSegment(unsigned type, std::size_t size, std::size_t alignment,
                                                            std::size_t bookkeeping, bool* retry)
{
    if (limit && footprint + size > limit && listener) {
        AutoLock_1194a80 lock(&g_mgr_1194a80->unk888);
        *retry = listener->OnExcess(heap, footprint + size - limit);
        return nullptr;
    }
    *retry = false;
    const std::size_t bytes = (bookkeeping + sizeof(Scaleform::HeapPT::HeapSegment) + 31) & ~std::size_t(31);
    auto* segment = book->Reserve(bytes);
    if (!segment) {
        goto failed;
    }
    segment->SelfSize = bytes;
    segment->SegType = type;
    segment->Alignment = Scaleform::UpperBit(static_cast<unsigned>(alignment));
    segment->UseCount = 0;
    segment->pHeap = heap;
    segment->DataSize = size;
    segment->pData = nullptr;

    if (size) {
        const std::size_t pageAlignment = alignment >= 4096 ? alignment : 4096;
        segment->pData = static_cast<std::uint8_t*>(backing->Allocate(size, pageAlignment));
        if (!segment->pData) {
            goto releaseMetadata;
        }
        if (!g_pageTable33408b0->MapRange(segment->pData, segment->DataSize)) {
            backing->Release(segment->pData, size, pageAlignment);
            goto releaseMetadata;
        }
        g_pageTable33408b0->SetSegmentInRange(reinterpret_cast<std::size_t>(segment->pData), segment->DataSize, segment);
    }
    segments.PushFront(segment);
    footprint += segment->DataSize;
    *retry = true;
    return segment;

releaseMetadata:
    book->Return(segment, bytes);
failed:
    return nullptr;
}
