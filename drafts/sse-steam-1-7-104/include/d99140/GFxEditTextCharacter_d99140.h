// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAllocInfo, statId, kArrayStat, Slot01 to Slot09, Slot0D, g_globalHeap3275ae0, GlobalHeapPolicy, OwnerHeapPolicy, Allocate, ArrayStorage, ArrayStorage::Reserve, items, used, capacity, owner, bytes, info, ownerObject, HighlightRecord, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GAllocInfo
{
    explicit GAllocInfo(std::uint32_t stat) : statId(stat) {}

    std::uint32_t statId;
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // slot 0x0A
    virtual void* Alloc(std::size_t bytes, const GAllocInfo* info);
    virtual void* Realloc(void* block, std::size_t bytes);
    virtual void Free(void* block);
    virtual void Slot0D();
    // slot 0x0E: allocates from the heap that owns ownerObject
    virtual void* AllocAutoHeap(const void* ownerObject, std::size_t bytes, const GAllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// The statistics bucket array blocks are counted under.
constexpr std::uint32_t kArrayStat = 2;

// Allocates array blocks from the global heap.
struct GlobalHeapPolicy
{
    static void* Allocate(const void*, std::size_t bytes, const GAllocInfo& info)
    {
        return g_globalHeap3275ae0->Alloc(bytes, &info);
    }
};

// Allocates array blocks from the heap of the owning object.
struct OwnerHeapPolicy
{
    static void* Allocate(const void* owner, std::size_t bytes, const GAllocInfo& info)
    {
        return g_globalHeap3275ae0->AllocAutoHeap(owner, bytes, &info);
    }
};

// The storage of a growable array; capacity grows in steps of four elements.
template <class T, class Policy>
struct ArrayStorage
{
    void Reserve(const void* owner, std::size_t newCapacity);

    T* items;
    std::size_t used;
    std::size_t capacity;
};

template <class T, class Policy>
void ArrayStorage<T, Policy>::Reserve(const void* owner, std::size_t newCapacity)
{
    if (newCapacity == 0) {
        if (items) {
            g_globalHeap3275ae0->Free(items);
            items = nullptr;
        }
        capacity = 0;
    } else {
        const std::size_t rounded = (newCapacity + 3) & ~static_cast<std::size_t>(3);
        if (items) {
            items = static_cast<T*>(g_globalHeap3275ae0->Realloc(items, rounded * sizeof(T)));
        } else {
            items = static_cast<T*>(Policy::Allocate(owner, rounded * sizeof(T), GAllocInfo(kArrayStat)));
        }
        capacity = rounded;
    }
}

// The element of this array: a 32-byte highlight record.
struct HighlightRecord
{
    std::uint8_t unk00[0x20];
};

// The text field whose arrays use this storage; its members are not modelled here.
class GFxEditTextCharacter
{
};
