// Source exposure: mixed (local pinned image, CrashLogger PDB, CommonLibSSE-NG, project units with fo4-private adaptations, f4_decomp declaration names via check_labels, and resemblance reports for f3_decomp, f4_decomp and powerof3/CommonLibSSE).
// Code origin: pinned-image reconstruction with adaptations listed below. See BSPortalGraph_fda930.h for resemblance citations.
// Adapted bodies: PortalMutex::Unlock follows BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext follows BSPortalGraph_fda750.h; BSTArrayIterator, BSTArray::begin, BSTArray::end and BSTArray::Clear follow bsshader/ShadowSceneNode_R5B2.h; the two array searches follow BSPortalGraph_fda750.cpp and BSPortalGraph_fda870.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_f4.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_6_o2.cpp:280
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_7_f4.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:71
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:267
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dd0000_0_f4.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_d_o2.cpp:1096
// Resemblance: the origin check reports AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiRefObject::AddRef, NiPointer::NiPointer, NiPointer::~NiPointer, BSTArrayAllocatorFunctor::Reallocate, BSTArrayIterator::operator*, BSTArrayIterator::operator++, BSTArray::Items, BSTArray::operator[], BSTArray::begin, BSTArray::end, BSTArray::Clear as similar to the f3_decomp and f4_decomp files named above (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Resemblance: the origin check reports BSTArray::operator[] (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT) and BSTArray::operator[] (powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:493, GPL-3.0) as similar; those files were not opened while drafting and nothing was adapted from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, FlushAlwaysRenderChildAdds, alwaysRenderChildren, NiAVObject, flags, AutoMemContext, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer, IAllocatorFunctor, BSTArray, Deallocate, begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayIterator, Clear: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; taken through bsshader/ShadowSceneNode_R5B2.h
// Allocate, Reallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names corroborated by check_labels
// PortalMutex, Lock, Unlock, Items, graphLock, PortalGraphMemoryContext, pendingAdds, pendingRemoves, AddRef, ReleaseRef, g_memoryContext, savedContext, AllocateSlot, Append, RemoveRange, current, ptr, storage, allocCount, itemCount, targetAlloc, owner, holdCount, unrecovered00, unrecovered0C, unrecovered10, unrecovered70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct PortalMutex
{
    // noexcept: the target's exception data has no IP-to-state entry covering this call (the first entry starts
    // at NiRefObject::DeleteThis); the merged body of 0x1b4d80 (bscore/BSSpinLockGuard_199fa0.cpp) only spins
    // and sleeps.
    void Lock(std::uint32_t a_spins) noexcept;  // callee at 0x1b4d80

    // Releases one recursive hold of the spin lock if held by the current thread.
    void Unlock()
    {
        // Order ownership reads and publish the transition before the atomic release.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (holdCount == 1) {
                owner = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the final recursive acquisition atomically.
                _InterlockedCompareExchange(&holdCount, 0, 1);
            } else {
                // Other recursive acquisitions still hold the lock.
                _InterlockedDecrement(&holdCount);
            }
        }
    }

    unsigned long owner;  // 00
    long holdCount;       // 04
};
static_assert(sizeof(PortalMutex) == 0x8, "PortalMutex size");
extern PortalMutex graphLock;

// Allocation category the portal graph uses for its own arrays.
constexpr std::uint32_t PortalGraphMemoryContext = 26;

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

    // Increments the intrusive reference count atomically.
    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    // Decrements the intrusive reference count and deletes the object when it reaches zero.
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
    std::uint8_t unrecovered10[0xE4]; // 10
    std::uint32_t flags;              // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

template <class T>
struct NiPointer
{
    // Acquires a reference to the pointed-to object when non-null.
    explicit NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    // Shares the object held by another pointer.
    NiPointer(const NiPointer& a_other)
    {
        T* object = a_other.ptr;
        if (object != nullptr) {
            object->AddRef();
        }
        ptr = object;
    }

    // Releases the held reference on destruction.
    ~NiPointer()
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
struct BSTArrayIterator
{
    explicit BSTArrayIterator(T* a_current) : current(a_current) {}

    T& operator*() const { return *current; }

    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& a_other) const { return current != a_other.current; }

    T* current;
};

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    T* Items() const { return static_cast<T*>(storage); }

    T& operator[](std::uint32_t a_index) const { return Items()[a_index]; }

    BSTArrayIterator<T> begin() const
    {
        return BSTArrayIterator<T>(itemCount == 0 ? nullptr : Items());
    }

    BSTArrayIterator<T> end() const
    {
        return BSTArrayIterator<T>(itemCount == 0 ? nullptr : Items() + itemCount);
    }

    // Adds one element built from the object at the end of the array.
    void Append(NiAVObject* a_object)
    {
        const std::uint32_t index = BSTArrayBase::AllocateSlot(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocCount, sizeof(T));
        if (index != ~0u) {
            T* items = Items();
            new (&items[index]) T(a_object);
        }
    }

    // Removes a run of elements, filling the gap from the tail of the array.
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);

    // Destroys every element; the backing allocation is given back only on request.
    void Clear(bool a_freeStorage)
    {
        T* items = Items();
        if (items != nullptr) {
            const std::uint32_t total = itemCount;
            for (std::uint32_t i = 0; i < total; ++i) {
                items[i].~T();
            }
            if (a_freeStorage) {
                Deallocate();
            }
            itemCount = 0;
        }
    }
};
static_assert(sizeof(BSTArray<NiPointer<NiAVObject>>) == 0x18, "BSTArray size");

struct BSPortalGraph
{
    void FlushAlwaysRenderChildAdds();  // compared: 0xfda930

    std::uint8_t unrecovered00[0x58];                      // 00
    BSTArray<NiPointer<NiAVObject>> alwaysRenderChildren;  // 58
    std::uint8_t unrecovered70[0x08];                      // 70
    BSTArray<NiPointer<NiAVObject>> pendingAdds;           // 78
    BSTArray<NiPointer<NiAVObject>> pendingRemoves;        // 90
};
static_assert(offsetof(BSPortalGraph, alwaysRenderChildren) == 0x58, "BSPortalGraph::alwaysRenderChildren offset");
static_assert(offsetof(BSPortalGraph, pendingAdds) == 0x78, "BSPortalGraph::pendingAdds offset");
static_assert(offsetof(BSPortalGraph, pendingRemoves) == 0x90, "BSPortalGraph::pendingRemoves offset");
