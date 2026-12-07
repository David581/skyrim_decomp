// Source exposure: mixed (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StringPairHolderd8fa00, StringPairHolderd8fa00::Cleanupd8fa00, TaggedStringData, TaggedStringData::refCount, HeapSlot3275ae0, HeapSlot3275ae0::Free, g_heapSlot3275ae0, marker, firstString, secondString, unknown08, vslot_NN: GUESS(low) STANDIN; the real owner is not known
// unknown00: GUESS(low)
#pragma once

#include <cstdint>

// The block a tagged string pointer leads to; the low two bits of the pointer are tags.
struct TaggedStringData
{
    std::uint64_t unknown00;
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

struct HeapSlot3275ae0
{
    virtual void vslot_00();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void Free(void* block);
};

extern "C" HeapSlot3275ae0* g_heapSlot3275ae0;

class StringPairHolderd8fa00
{
public:
    // Drops both string references and marks the holder as cleared.
    void Cleanupd8fa00();

    std::int64_t  marker;
    std::uint64_t unknown08;
    std::uint64_t firstString;
    std::uint64_t secondString;
};
static_assert(sizeof(StringPairHolderd8fa00) == 0x20, "string holder size");
