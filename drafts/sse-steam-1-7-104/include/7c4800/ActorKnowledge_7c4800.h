// Source exposure: mixed (the pinned image listing; RTTI of the allocator functor).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: EXE_RTTI
// ActorKnowledge: EXE_RTTI; the element type is a guess, the function only needs a counted object
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer wrapper only, its members are written for this unit
// BSTArray, BSTArray::PushBack, BSTArray::Reserve, BSTArrayHeapAllocator, IAllocatorFunctor, ArraySizeBase, ArraySizeBase::AddSlot, refCount, unk00, unk0C, unk04, value_type, Slot01, Slot02: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

class ActorKnowledge
{
public:
    virtual ~ActorKnowledge();

    volatile long refCount;  // 08
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    using value_type = T;

    explicit NiPointer(T* a_object) : object(a_object)
    {
        if (object) {
            // the count is shared across threads, so it rises atomically
            _InterlockedIncrement(&object->refCount);
        }
    }

    T* object;
};

struct BSTArrayHeapAllocator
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

struct ArraySizeBase
{
    // Makes room for one more element and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& grow, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t unk04;
};

template <class T>
struct BSTArray
{
    void PushBack(typename T::value_type* a_object);

    BSTArrayHeapAllocator allocator;
    ArraySizeBase         sizeBase;
};
static_assert(sizeof(BSTArray<NiPointer<ActorKnowledge>>) == 0x18, "array header size");
