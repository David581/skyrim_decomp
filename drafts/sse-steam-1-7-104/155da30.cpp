// Near miss: 52.26% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (SetSize, ConstructDefaultItems; already adapted in the shared header)
// 0x155da30 BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (ConstructDefaultItems; already adapted in the shared header)
// Adapted bodies: none
#include "include/155da30/BSShadowLight_R5C1.h"

// The range construction is spelled with an index so the loop keeps a base pointer and a counter.
template <>
void BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    ShadowmapDescriptor* pBase = static_cast<ShadowmapDescriptor*>(QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        ShadowmapDescriptor* pItem = pBase + i;
        new (pItem) ShadowmapDescriptor;
    }
}

template void BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);
