// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SlotArrayd50420, SlotArrayd50420::SetCapacity, ScaleformHeap, ScaleformHeap::Alloc, ScaleformHeap::Realloc, ScaleformHeap::Free, ScaleformHeap::AllocNear, AllocTag, AllocTag::tag, g_scaleformHeap3275ae0, kSlotTag, Slot32, words, slots, count, capacity, heapOwner, bytes, info, slot00 to slot09, slot0D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Identifies the allocation's purpose to the heap's statistics.
struct AllocTag
{
    std::uint32_t tag;
};

class ScaleformHeap
{
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09();
    // slot 0x0A
    virtual void* Alloc(std::size_t bytes, const AllocTag* info);
    virtual void* Realloc(void* block, std::size_t bytes);
    virtual void Free(void* block);
    virtual void slot0D();
    // slot 0x0E
    virtual void* AllocNear(const void* heapOwner, std::size_t bytes, const AllocTag* info);
};

extern ScaleformHeap* g_scaleformHeap3275ae0;

// A growable array of pointers; allocates from the heap that owns the address passed in.
class SlotArrayd50420
{
public:
    static constexpr std::uint32_t kSlotTag = 0x146;

    void SetCapacity(const void* heapOwner, std::size_t wanted);

    void** slots;
    std::size_t count;
    // 10
    std::size_t capacity;
};
