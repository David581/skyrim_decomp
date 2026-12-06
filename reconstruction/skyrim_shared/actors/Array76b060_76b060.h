// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Array76b060, ArrayBase76b060, Function76b060, Function0ce0ab0, owner, count, a_newCapacity, a_functor: GUESS(low)
// Array76b060::data, Array76b060::capacity, Array76b060::base: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class BSTArrayHeapAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayBase76b060
{
    void Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>* a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};

// A four byte element array on the heap allocator; the owning class is not known.
struct Array76b060
{
    void Function76b060(std::uint32_t a_newCapacity);

    void*           data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArrayBase76b060 base;      // 10
};
