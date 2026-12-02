// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::NiPointer matches sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, NiNode, unkA8, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, IAllocatorFunctor, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// AppendNode, AddRef, AllocateSlot, Append, ptr, storage, allocCount, itemCount, targetAlloc, unrecovered00, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Increments the intrusive reference count atomically.
    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");

struct NiNode : NiRefObject
{
};

template <class T>
struct NiPointer
{
    // Initializes the smart pointer and acquires a reference when non-null.
    explicit NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    T* ptr;
};

struct BSTArrayBase
{
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount,
            std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AllocateSlot(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t itemCount;
};

struct BSTArrayHeapAllocator
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount,
        std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* storage;
    std::uint32_t allocCount;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : targetAlloc(a_allocator) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return targetAlloc->Allocate(a_count, a_itemSize);
    }
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount,
        std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return targetAlloc->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    void Deallocate() const override
    {
        targetAlloc->Deallocate();
    }
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* targetAlloc;
};

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    // Allocates a slot and placement-constructs a smart pointer to the node.
    void Append(NiNode* a_object)
    {
        const std::uint32_t index = BSTArrayBase::AllocateSlot(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocCount, sizeof(T));
        if (index != ~0u) {
            T* slot = static_cast<T*>(storage) + index;
            new (slot) T(a_object);
        }
    }
};
static_assert(sizeof(BSTArray<NiPointer<NiNode>>) == 0x18, "BSTArray size");

struct BSPortalGraph
{
    void AppendNode(NiNode* a_node);  // compared: 0xfdac50

    std::uint8_t unrecovered00[0xA8];      // 00
    BSTArray<NiPointer<NiNode>> unkA8;     // A8
};
static_assert(offsetof(BSPortalGraph, unkA8) == 0xA8, "BSPortalGraph::unkA8 offset");
