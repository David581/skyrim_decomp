// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// Array76b010, ArrayBase76b010, unk14, Function76b010, Function0ce0ab0, owner, unk00, count, a_newCapacity, a_functor: GUESS(low)
// Array76b010::data, Array76b010::capacity, Array76b010::base: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class BSScrapArrayAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayBase76b010
{
    void Function0ce0ab0(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>* a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};

// An eight byte element array on the scrap allocator; the owning class is not known.
struct Array76b010
{
    void Function76b010(std::uint32_t a_newCapacity);

    std::uint64_t   unk00;     // 00
    void*           data;      // 08
    std::uint32_t   capacity;  // 10
    std::uint32_t   unk14;     // 14
    ArrayBase76b010 base;      // 18
};
