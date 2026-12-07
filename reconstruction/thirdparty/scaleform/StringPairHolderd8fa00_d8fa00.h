// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StringPairHolderd8fa00, StringPairHolderd8fa00::Cleanupd8fa00, TaggedStringData, TaggedStringData::refCount, g_globalHeap3275ae0, marker, firstString, secondString, unknown08, vslot_NN, ReleaseTaggedString: GUESS(low) STANDIN; the real owner is not known
// unknown00: GUESS(low)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// The block a tagged string pointer leads to; the low two bits of the pointer are tags.
struct TaggedStringData
{
    std::uint64_t unknown00;
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

class GMemoryHeap
{
public:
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

extern GMemoryHeap* g_globalHeap3275ae0;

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
