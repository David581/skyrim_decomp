// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::_size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge::Track, BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate, BSTArrayHeapAllocator::Deallocate, ActorKnowledge::refCount, ActorKnowledge::unk0C, BSTArrayBase::AppendSlot, BSTArrayBase::IAllocatorFunctor::Grow, BSTArrayBase::IAllocatorFunctor::Resize, BSTArrayBase::IAllocatorFunctor::Release, BSTArrayAllocatorFunctor::allocator, BSTArray::IndexOf, BSTArray::Data, BSTArray::Append, g_trackedKnowledge3250810, Allocator, IncRef: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

class BSTArrayBase
{
public:
    // Lets the shared growth routine reach the typed allocator.
    class IAllocatorFunctor
    {
    public:
        virtual bool Grow(std::uint32_t count, std::uint32_t elementSize) const = 0;
        virtual bool Resize(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t first, std::uint32_t moved, std::uint32_t elementSize) const = 0;
        virtual void Release() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Makes room for one more element and returns its index, or all bits set when growth fails.
    std::uint32_t AppendSlot(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);

    // 00
    std::uint32_t _size;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t count, std::uint32_t elementSize);
    bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t first, std::uint32_t moved, std::uint32_t elementSize);
    void Deallocate();

    // 00
    void* _data;
    // 08
    std::uint32_t _capacity;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* owner) : allocator(owner) {}

    bool Grow(std::uint32_t count, std::uint32_t elementSize) const override { return allocator->Allocate(count, elementSize); }
    bool Resize(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t first, std::uint32_t moved, std::uint32_t elementSize) const override
    {
        return allocator->Reallocate(newCount, oldCount, first, moved, elementSize);
    }
    void Release() const override { allocator->Deallocate(); }

    // 08
    Allocator* allocator;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* Data() const { return static_cast<T*>(_data); }

    template <class Key>
    std::uint32_t IndexOf(const Key& key) const
    {
        std::uint32_t found = 0xFFFFFFFF;
        const std::uint32_t count = _size;
        std::uint32_t i = 0;
        if (count) {
            const T* item = Data();
            for (; i < count && found == 0xFFFFFFFF; ++i, ++item) {
                if (*item == key) {
                    found = i;
                }
            }
        }
        return found;
    }

    template <class Arg>
    void Append(Arg value)
    {
        const std::uint32_t index = AppendSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (Data() + index) T(value);
        }
    }
};

template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* object) : _ptr(object)
    {
        if (object) {
            object->IncRef();
        }
    }

    bool operator==(const T* object) const { return _ptr == object; }

    // 00
    T* _ptr;
};

class ActorKnowledge
{
public:
    virtual ~ActorKnowledge();

    void IncRef()
    {
        // the reference count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Adds knowledge to the tracked list unless it is already there.
    static void Track(ActorKnowledge* knowledge);

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
    // 0C
    std::uint32_t unk0C;
};

extern BSTArray<BSTSmartPointer<ActorKnowledge>> g_trackedKnowledge3250810;
