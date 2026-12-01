// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original graph reconstruction with adapted community lock release.
// Adapted bodies: NiPointer::NiPointer (sibling CC0-1.0); PortalMutex::Unlock (NG MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph, NiAVObject, BSTArrayBase, BSTArrayHeapAllocator, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer, IAllocatorFunctor, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// StageAlwaysRenderChildRemove, PortalMutex, graphLock, pendingAdds, pendingRemoves, AddRef, FindSlot, AllocateSlot, Append, RemoveRange, ptr, storage, allocCount, itemCount, targetAlloc, owner, count, unrecovered00, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct PortalMutex
{
    void Lock(std::uint32_t a_spins) noexcept;
    void Unlock()
    {
        // Order ownership reads and publish the transition before the atomic release.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the final recursive acquisition atomically.
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // Other recursive acquisitions still hold the lock.
                _InterlockedDecrement(&count);
            }
        }
    }

    unsigned long owner;
    long count;
};
extern PortalMutex graphLock;

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");

struct NiAVObject : NiRefObject
{
};

template <class T>
struct NiPointer
{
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
    std::uint32_t FindSlot(NiAVObject* a_object) const
    {
        std::uint32_t found = ~0u;
        const std::uint32_t count = itemCount;
        std::uint32_t i = 0;
        while (i < count && found == ~0u) {
            const std::uint32_t position = i++;
            if (static_cast<T*>(storage)[position].ptr == a_object) {
                found = position;
            }
        }
        return found;
    }

    void Append(NiAVObject* a_object)
    {
        const std::uint32_t index = BSTArrayBase::AllocateSlot(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocCount, sizeof(T));
        if (index != ~0u) {
            T* slot = static_cast<T*>(storage) + index;
            new (slot) T(a_object);
        }
    }

    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);
};
static_assert(sizeof(BSTArray<NiPointer<NiAVObject>>) == 0x18, "BSTArray size");

struct BSPortalGraph
{
    void StageAlwaysRenderChildRemove(NiAVObject* a_child);  // compared: 0xfda4e0

    std::uint8_t unrecovered00[0x78];                  // 00
    BSTArray<NiPointer<NiAVObject>> pendingAdds;       // 78
    BSTArray<NiPointer<NiAVObject>> pendingRemoves;    // 90
};
static_assert(offsetof(BSPortalGraph, pendingAdds) == 0x78, "BSPortalGraph::pendingAdds offset");
static_assert(offsetof(BSPortalGraph, pendingRemoves) == 0x90, "BSPortalGraph::pendingRemoves offset");
