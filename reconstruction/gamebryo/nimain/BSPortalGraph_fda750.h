// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: AutoMemContext ctor/dtor match sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, alwaysRenderChildren, NiAVObject, AutoMemContext, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IAllocatorFunctor, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// CommitAlwaysRenderChildAdd, ChildRef, AddRef, ReleaseRef, g_memoryContext, savedContext, AllocateSlot, Append, EntryAt, ptr, storage, allocCount, itemCount, targetAlloc, unrecovered00, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern __declspec(thread) std::uint32_t g_memoryContext;

struct AutoMemContext
{
    explicit AutoMemContext(std::uint32_t a_context) : savedContext(g_memoryContext)
    {
        g_memoryContext = a_context;
    }
    ~AutoMemContext()
    {
        g_memoryContext = savedContext;
    }

    std::uint32_t savedContext;
};

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        const std::uint32_t remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");

struct NiAVObject : NiRefObject
{
};

template <class T>
struct ChildRef
{
    explicit ChildRef(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    ChildRef(const ChildRef& a_other) : ptr(a_other.ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    ~ChildRef()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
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
    NiAVObject* EntryAt(std::uint32_t a_index) const
    {
        return static_cast<T*>(storage)[a_index].ptr;
    }

    void Append(NiAVObject* a_object)
    {
        const std::uint32_t index = BSTArrayBase::AllocateSlot(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocCount, sizeof(T));
        if (index != ~0u) {
            T* items = static_cast<T*>(storage);
            new (&items[index]) T(a_object);
        }
    }
};
static_assert(sizeof(BSTArray<ChildRef<NiAVObject>>) == 0x18, "BSTArray size");

struct BSPortalGraph
{
    void CommitAlwaysRenderChildAdd(NiAVObject* a_child);  // compared: 0xfda750

    std::uint8_t unrecovered00[0x58];                       // 00
    BSTArray<ChildRef<NiAVObject>> alwaysRenderChildren;    // 58
};
static_assert(offsetof(BSPortalGraph, alwaysRenderChildren) == 0x58,
    "BSPortalGraph::alwaysRenderChildren offset");
