// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct, through PointArrayD98220_d98220); the rest is original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDefaultPolicy, GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::GetCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpriteEntryArrayd65620, SpriteEntryArrayd65620::Resize, SpriteEntryArrayd65620::Reserve, SpriteEntryArrayd65620::entries, SpriteEntryArrayd65620::count, SpriteEntryArrayd65620::policy, SpriteEntryd65620, SpriteEntryd65620::object, SpriteEntryd65620::tag, SpriteEntryd65620::unk0C, heapOwner, newCapacity, newSize, oldSize, slot, remaining: GUESS(low)
// SpriteEntryArrayd65620::ResizeNoConstruct: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it is a member of GArrayDataBase, adapted here onto this holder class (through PointArrayD98220_d98220)
// Adapted bodies: ResizeNoConstruct follows the in-tree unit PointArrayD98220_d98220, which is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct SpriteEntryd65620
{
    SpriteEntryd65620() : object(nullptr), tag(0) {}

    void* object;
    // 08
    std::uint32_t tag;
    std::uint32_t unk0C;
};
static_assert(sizeof(SpriteEntryd65620) == 0x10, "entry size");

struct GArrayDefaultPolicy
{
    std::size_t GetCapacity() const { return capacity; }

    std::size_t capacity;
};

// Growable array of entries; the heap owner passed to the allocation is the array itself.
struct SpriteEntryArrayd65620
{
    void Reserve(const void* heapOwner, std::size_t newCapacity);

    void ResizeNoConstruct(const void* heapOwner, std::size_t newSize)
    {
        const std::size_t oldSize = count;
        if (newSize < oldSize) {
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapOwner, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapOwner, newSize + (newSize >> 2));
        }
        count = newSize;
    }

    // Changes the length and default-builds any entries added at the end.
    void Resize(std::size_t newSize);

    SpriteEntryd65620* entries;
    // 08
    std::size_t count;
    // 10
    GArrayDefaultPolicy policy;
};
