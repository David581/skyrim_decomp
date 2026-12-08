// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSTArrayBase::IAllocatorFunctor: EXE_RTTI
// BShkFloatController, fadeControllers, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BShkbAnimationGraph::Functionbd50a0, ControllerArray, ControllerArray::IndexOf, ControllerArray::Append, BSTArrayBase::ReserveIndex, AllocatorSlot00 to AllocatorSlot02, heap, entries, slotCapacity, gap0C, count, gap14, refCount, owner, controller, wanted, kNoIndex, AcquireReference, HeldObject: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

// An object with the shared reference count at offset 8.
class HeldObject
{
public:
    virtual ~HeldObject();

    void AcquireReference()
    {
        _InterlockedIncrement(&refCount);  // other threads share the count
    }

    // 08
    long refCount;
};

class BShkFloatController : public HeldObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& source) : ptr(source.ptr)
    {
        if (source.ptr) {
            source.ptr->AcquireReference();
        }
    }

    bool operator!=(const NiPointer& other) const { return ptr != other.ptr; }

    T* ptr;
};

class BSTArrayHeapAllocator
{
public:
    // 00
    void* heap;
    // 08
    std::uint32_t slotCapacity;
    std::uint32_t gap0C;
};

struct BSTArrayBase
{
    // The growth callbacks the shared reserve routine calls when the array is full.
    struct IAllocatorFunctor
    {
        virtual void AllocatorSlot00() = 0;
        virtual void AllocatorSlot01() = 0;
        virtual void AllocatorSlot02() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Makes room for one element and returns its index, or all ones when it cannot grow.
    std::uint32_t ReserveIndex(IAllocatorFunctor& grower, std::uint32_t capacity, std::uint32_t elementSize);

    // 00
    std::uint32_t count;
    std::uint32_t gap14;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) : owner(target) {}

    void AllocatorSlot00() override;
    void AllocatorSlot01() override;
    void AllocatorSlot02() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

// The graph's fade controller list: heap storage, then the element count.
struct ControllerArray
{
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;

    std::uint32_t IndexOf(const NiPointer<BShkFloatController>& wanted) const
    {
        std::uint32_t found = kNoIndex;
        for (std::uint32_t i = 0; i < base.count && found == kNoIndex; ++i) {
            found = entries()[i] != wanted ? kNoIndex : i;
        }
        return found;
    }

    std::uint32_t Append(const NiPointer<BShkFloatController>& controller)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(&storage);
            index = base.ReserveIndex(grower, storage.slotCapacity, sizeof(NiPointer<BShkFloatController>));
        }
        if (index != kNoIndex) {
            new (&entries()[index]) NiPointer<BShkFloatController>(controller);
        }
        return index;
    }

    NiPointer<BShkFloatController>* entries() const
    {
        return static_cast<NiPointer<BShkFloatController>*>(storage.heap);
    }

    BSTArrayHeapAllocator storage;
    // 10
    BSTArrayBase base;
};

class BShkbAnimationGraph
{
public:
    // Adds controller to the list unless it is already there; returns its index, or all ones when the list cannot grow.
    static std::uint32_t Functionbd50a0(ControllerArray& fadeControllers, const NiPointer<BShkFloatController>& controller);
};
