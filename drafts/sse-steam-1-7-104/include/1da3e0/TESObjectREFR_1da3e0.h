// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: EXE_RTTI; the class whose vtable the function stores
// BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layouts from the listing
// Element1da3e0, Element1da3e0::pointer, PointerArray1da3e0, PointerArray1da3e0::Function1da3e0, PointerArray1da3e0::heap, PointerArray1da3e0::base, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::slotCount, BSTArrayAllocatorFunctor::Allocate, BSTArrayHeapAllocator::pad0C, BSTArrayBase::Function ce0a20 as ReserveIndexce0a20, BSTArrayBase::used, BSTArrayBase::pad04: GUESS(low); the owner is a pointer array, not TESObjectREFR as the unit file name says
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSTArrayHeapAllocator
{
public:
    void*         block;
    std::uint32_t slotCount;
    std::uint32_t pad0C;
};

template <class Allocator>
class BSTArrayAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator)
        : allocator(a_allocator)
    {
    }

    virtual ~BSTArrayAllocatorFunctor() {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize);

    Allocator* allocator;
};

class BSTArrayBase
{
public:
    std::uint32_t ReserveIndexce0a20(const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t used;
    std::uint32_t pad04;
};

struct Element1da3e0
{
    Element1da3e0(const Element1da3e0& a_other)
        : pointer(a_other.pointer)
    {
    }

    void* pointer;
};

class PointerArray1da3e0
{
public:
    void Function1da3e0(const Element1da3e0* a_value);

    Element1da3e0& operator[](std::uint32_t a_index)
    {
        return static_cast<Element1da3e0*>(heap.block)[a_index];
    }

    BSTArrayHeapAllocator heap;
    BSTArrayBase          base;
};
static_assert(offsetof(PointerArray1da3e0, base) == 0x10, "array base offset");
