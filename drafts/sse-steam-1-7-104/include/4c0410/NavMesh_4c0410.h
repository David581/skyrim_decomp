// Source exposure: mixed (pinned image listing and the executable's RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: EXE_RTTI; the class whose vtable the function stores
// ShortElement4c0410, ShortElement4c0410::value, ShortArray4c0410, ShortArray4c0410::Function4c0410, ShortArray4c0410::heap, ShortArray4c0410::base, BSTArrayBase::ReserveIndexce0a20, BSTArrayAllocatorFunctor::Allocate, padding0C, padding04: GUESS(low); the owner is a 16-bit element array, not NavMesh as the unit file name says
// BSTArrayHeapAllocator, BSTArrayBase, capacity, size, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    void*         data;
    std::uint32_t capacity;
    std::uint32_t padding0C;
};

template <class Allocator>
class BSTArrayAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* owner) :
        allocator(owner)
    {
    }

    virtual ~BSTArrayAllocatorFunctor() {}
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize);

    Allocator* allocator;
};

class BSTArrayBase
{
public:
    std::uint32_t ReserveIndexce0a20(const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& functor, std::uint32_t currentCapacity, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t padding04;
};

struct ShortElement4c0410
{
    ShortElement4c0410(const ShortElement4c0410& other) :
        value(other.value)
    {
    }

    std::uint16_t value;
};

class ShortArray4c0410
{
public:
    ShortElement4c0410& operator[](std::uint32_t index)
    {
        return static_cast<ShortElement4c0410*>(heap.data)[index];
    }

    // Appends one 16-bit value when a slot can be reserved for it.
    void Function4c0410(const ShortElement4c0410* value);

    BSTArrayHeapAllocator heap;
    BSTArrayBase          base;
};
static_assert(offsetof(ShortArray4c0410, base) == 0x10, "array size block offset");
