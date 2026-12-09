// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, IAllocatorFunctor: EXE_RTTI
// BSTArray, BSTArray::PushBack, BSTArray::Reserve, BSTArray::At, ArrayHeapAllocator, ArrayBase, ArrayBase::AddSlot, ArrayCell3287b0, Slot01, Slot02, unk*: GUESS(low)
#pragma once

#include <cstdint>

struct ArrayHeapAllocator
{
    void*         data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};

struct IAllocatorFunctor
{
    virtual ~IAllocatorFunctor() {}
    virtual void* Slot01(std::uint64_t bytes) = 0;
    virtual void  Slot02(void* block) = 0;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) : allocator(target) {}

    void* Slot01(std::uint64_t bytes) override;
    void  Slot02(void* block) override;

    Allocator* allocator;
};

struct ArrayBase
{
    // Reserves one more element and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(BSTArrayAllocatorFunctor<ArrayHeapAllocator>& grow, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t unk04;
};

// Array element type with its own assignment operator.
struct ArrayCell3287b0
{
    ArrayCell3287b0(const ArrayCell3287b0& other) : value(other.value) {}

    ArrayCell3287b0& operator=(const ArrayCell3287b0& other)
    {
        value = other.value;
        return *this;
    }

    std::uint32_t value;
};

template <class T>
struct BSTArray
{
    std::uint32_t Reserve()
    {
        BSTArrayAllocatorFunctor<ArrayHeapAllocator> grow(&storage);
        return base.AddSlot(grow, storage.capacity, sizeof(T));
    }

    T& At(std::uint32_t index)
    {
        return static_cast<T*>(storage.data)[index];
    }

    void PushBack(const T& item);

    ArrayHeapAllocator storage;
    ArrayBase          base;
};
static_assert(sizeof(BSTArray<ArrayCell3287b0>) == 0x18, "array header size");
