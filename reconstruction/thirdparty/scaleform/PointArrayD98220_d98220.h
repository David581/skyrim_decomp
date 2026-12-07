// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct and PushBack); the rest is original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDefaultPolicy, capacity, GetCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PointArrayD98220, data, size, policy, Reserve, IndexedOffset, index, offset, atIndex, byOffset, newCapacity, newSize, value, heapOwner, oldSize: GUESS(low)
// ResizeNoConstruct, PushBack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they are members of GArrayDataBase and GArrayData, adapted here onto this holder class
// Adapted bodies: ResizeNoConstruct and PushBack are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 and include/RE/G/GArrayData.h:47 to 51 (MIT); those body lines were seen during a declaration search.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A position along the text paired with an offset.
struct IndexedOffset
{
    IndexedOffset(std::uint32_t atIndex, float byOffset) : index(atIndex), offset(byOffset) {}

    std::uint32_t index;
    float offset;
};

struct GArrayDefaultPolicy
{
    std::size_t GetCapacity() const { return capacity; }

    std::size_t capacity;
};

// Stand-in for the growable point array whose append is compared here (no RTTI names it).
struct PointArrayD98220
{
    void Reserve(const void* heapOwner, std::size_t newCapacity);

    void ResizeNoConstruct(const void* heapOwner, std::size_t newSize)
    {
        const std::size_t oldSize = size;
        if (newSize < oldSize) {
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapOwner, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapOwner, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    void PushBack(const IndexedOffset& value);

    IndexedOffset* data;
    // 08
    std::size_t size;
    // 10
    GArrayDefaultPolicy policy;
};
