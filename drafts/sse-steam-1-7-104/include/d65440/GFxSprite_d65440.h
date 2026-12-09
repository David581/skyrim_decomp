// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, Alloc, Realloc, Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite, GAllocInfo, statId, stat, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, PointerArrayDatad65440, ArrayDatad65440, HeapHandle, heap, Allocator, T, Reserve, data, size, capacity, newCapacity, rounded, bytes, info, block, g_globalHeap3275ae0, kArrayStat, HeapArrayAllocatord65440: GUESS(low); the array type's owner is not established, so it carries a role and address stand-in name
#pragma once

#include <cstddef>
#include <cstdint>

struct GAllocInfo
{
    explicit GAllocInfo(std::uint32_t stat) : statId(stat) {}

    // 00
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
    // Slot 0x0A. The image passes an allocation record as the second argument.
    virtual void* Alloc(std::size_t bytes, const GAllocInfo* info);
    virtual void* Realloc(void* block, std::size_t bytes);
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// Allocation policy of the array: new blocks come from the heap the caller names, resized and
// freed blocks go through the global heap.
struct HeapArrayAllocatord65440
{
    using HeapHandle = GMemoryHeap*;

    static constexpr std::uint32_t kArrayStat = 2;

    static void* Alloc(GMemoryHeap* heap, std::size_t bytes, const GAllocInfo& info) { return heap->Alloc(bytes, &info); }

    static void* Realloc(void* block, std::size_t bytes) { return g_globalHeap3275ae0->Realloc(block, bytes); }

    static void Free(void* block) { g_globalHeap3275ae0->Free(block); }
};

// Growable array storage: capacity grows in steps of four elements.
template <class T, class Allocator>
struct ArrayDatad65440
{
    // Sets the capacity to newCapacity rounded up to four, freeing the buffer when it is zero.
    // A new buffer comes from heap.
    void Reserve(typename Allocator::HeapHandle heap, std::size_t newCapacity);

    // 00
    T* data;
    // 08
    std::size_t size;
    // 10
    std::size_t capacity;
};

template <class T, class Allocator>
void ArrayDatad65440<T, Allocator>::Reserve(typename Allocator::HeapHandle heap, std::size_t newCapacity)
{
    if (newCapacity == 0) {
        if (data) {
            Allocator::Free(data);
            data = nullptr;
        }
        capacity = 0;
    } else {
        const std::size_t rounded = (newCapacity + 3) & ~static_cast<std::size_t>(3);
        if (data) {
            data = static_cast<T*>(Allocator::Realloc(data, rounded * sizeof(T)));
        } else {
            data = static_cast<T*>(Allocator::Alloc(heap, rounded * sizeof(T), GAllocInfo(Allocator::kArrayStat)));
        }
        capacity = rounded;
    }
}

// A pointer array of a sprite; only the element size of eight is known.
using PointerArrayDatad65440 = ArrayDatad65440<void*, HeapArrayAllocatord65440>;
static_assert(0x18 == sizeof(PointerArrayDatad65440), "array data size");

// The sprite whose arrays use this storage; its members are not modelled here.
class GFxSprite
{
};
