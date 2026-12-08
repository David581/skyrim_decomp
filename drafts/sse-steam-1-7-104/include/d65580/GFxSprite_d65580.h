// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, Alloc, Realloc, Free, AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite, GAllocInfo, statId, stat, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, ByteArrayDatad65580, ArrayDatad65580, Allocator, T, Reserve, Slot0D, ownerObject, data, size, capacity, heapOwner, newCapacity, rounded, bytes, info, block, g_globalHeap3275ae0, kArrayStat, OwnerHeapArrayAllocatord65580: GUESS(low); the array type's owner is not established, so it carries a role and address stand-in name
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
    virtual void Slot0D();
    // Slot 0x0E: allocates from the heap that owns ownerObject.
    virtual void* AllocAutoHeap(const void* ownerObject, std::size_t bytes, const GAllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// Allocation policy of the array: new blocks come from the heap that owns the owner object.
struct OwnerHeapArrayAllocatord65580
{
    static constexpr std::uint32_t kArrayStat = 2;

    static void* Alloc(const void* ownerObject, std::size_t bytes, const GAllocInfo& info)
    {
        return g_globalHeap3275ae0->AllocAutoHeap(ownerObject, bytes, &info);
    }

    static void* Realloc(void* block, std::size_t bytes) { return g_globalHeap3275ae0->Realloc(block, bytes); }

    static void Free(void* block) { g_globalHeap3275ae0->Free(block); }
};

// Growable array storage: capacity grows in steps of four elements.
template <class T, class Allocator>
struct ArrayDatad65580
{
    // Sets the capacity to newCapacity rounded up to four, freeing the buffer when it is zero.
    void Reserve(const void* heapOwner, std::size_t newCapacity);

    // 00
    T* data;
    // 08
    std::size_t size;
    // 10
    std::size_t capacity;
};

template <class T, class Allocator>
void ArrayDatad65580<T, Allocator>::Reserve(const void* heapOwner, std::size_t newCapacity)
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
            data = static_cast<T*>(Allocator::Alloc(heapOwner, rounded * sizeof(T), GAllocInfo(Allocator::kArrayStat)));
        }
        capacity = rounded;
    }
}

// A byte buffer of a sprite; its element type is a guess from the element size of one.
using ByteArrayDatad65580 = ArrayDatad65580<std::uint8_t, OwnerHeapArrayAllocatord65580>;
static_assert(0x18 == sizeof(ByteArrayDatad65580), "array data size");

// The sprite whose arrays use this storage; its members are not modelled here.
class GFxSprite
{
};
