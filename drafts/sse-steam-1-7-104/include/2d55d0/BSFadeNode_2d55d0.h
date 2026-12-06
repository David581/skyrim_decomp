// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiAVObject, TESForm, TESObjectREFR, TESObjectCELL, BSHandleRefObject, BSTArrayHeapAllocator, BSTArrayBase, IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI
// NiRefObject, NiPointer, BSSpinLock, BSSpinLockGuard, Lock, Unlock, Allocate, Reallocate, Deallocate, DeleteThis, IncRefCount, DecRefCount, FindReferenceFor3D, parentCell, flags, AsFadeNode, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2d55d0, Function2ca230, AddUninitialized, FadeQueue, g_fadeQueue31df138, g_fadeQueueLock31df180, kMaxQueued, kQueuedFlagBit, kInvalidIndex, TestBit, find, push_back, size, node, held, refr, locker, owner, itemCount, itemSize, frontCount, shiftCount, backCount, capacity, value, index, i, bit, source, released, refCount, owningThread, lockCount, threadID, queued, entries, capacityValue, sizeValue, pauses, item, immediate, mode, Slot01..Slot04, gap08, gap10, gap14, gap30, gap68, gapF8: GUESS(low)
// Adapted bodies: none known. The header's BSSpinLockGuard constructor and destructor follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT); those bodies were not opened. BSSpinLock::Unlock is the in-repo shape from reconstruction/skyrim_shared/world/TESObjectCELL.h, which credits CommonLibSSE-NG.
// Resemblance only: TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0); NiRefObject::IncRefCount (momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15, CC0-1.0); NiRefObject::DecRefCount (momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32, CC0-1.0; also momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827, CC0-1.0); all written independently, the sibling bodies were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (a bit test by index)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (a reference count increment)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (a reference count release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (a reference count release)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "AutoMemContext.h"

// the reference counts move through the interlocked intrinsics
extern "C" long _InterlockedIncrement(volatile long* value);
// the reference counts move through the interlocked intrinsics
extern "C" long _InterlockedDecrement(volatile long* value);
// the lock release compares and swaps its count atomically
extern "C" long _InterlockedCompareExchange(volatile long* value, long exchange, long comparand);
// the lock release orders its reads with a load fence
extern "C" void _mm_lfence();
// the lock release publishes its owner with a full fence
extern "C" void _mm_mfence();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// Cookbook rule 16: a bit test on a flags word taken by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauses = 0);

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& owner) :
        lock(owner)
    {
        lock.Lock();
    }

    ~BSSpinLockGuard()
    {
        lock.Unlock();
    }

    BSSpinLock& lock;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // an atomic increment of the shared count
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // an atomic decrement, the last reference deletes the object
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* source) :
        held(source)
    {
        if (held) {
            held->IncRefCount();
        }
    }

    NiPointer(const NiPointer& source) :
        held(source.held)
    {
        if (held) {
            held->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (T* const released = held) {
            released->DecRefCount();
        }
    }

    T* get() const { return held; }
    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }
    bool operator==(const T* source) const { return held == source; }

    T* held;
};

class BSFadeNode;

class NiAVObject : public NiRefObject
{
public:
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual BSFadeNode* AsFadeNode();

    std::uint8_t  gap10[0xE4];
    // F4
    std::uint32_t flags;
};
static_assert(0xF4 == offsetof(NiAVObject, flags), "flags offset");

class BSHandleRefObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        kRefCountMask = 0x3FF
    };

    void DecRefCount()
    {
        // an atomic decrement; the low bits count the references
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectCELL;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* node);

    std::uint8_t   gap30[0x30];
    // 60
    TESObjectCELL* parentCell;
};
static_assert(0x60 == offsetof(TESObjectREFR, parentCell), "parentCell offset");

class TESObjectCELL
{
public:
    void Function2ca230(TESObjectREFR* refr, bool immediate, bool mode);
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t itemCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    std::uint32_t sizeValue;
};

class BSTArrayHeapAllocator
{
public:
    void*         entries;
    std::uint32_t capacityValue;
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* owner) :
        allocator(owner)
    {
    }

    bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t itemCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize) override;
    void Deallocate() override;

    A* allocator;
};

// The fade nodes waiting for their reference's cell, a capped array of
// counted pointers.
class FadeQueue : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    std::uint32_t size() const { return sizeValue; }

    NiPointer<NiAVObject>* data() const { return static_cast<NiPointer<NiAVObject>*>(entries); }

    std::uint32_t find(const NiPointer<NiAVObject>& item) const
    {
        std::uint32_t index = kInvalidIndex;
        for (std::uint32_t i = 0; i < size() && index == kInvalidIndex; ++i) {
            if (data()[i] == item.get()) {
                index = i;
            }
        }
        return index;
    }

    std::uint32_t push_back(const NiPointer<NiAVObject>& item)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
        const std::uint32_t index = AddUninitialized(allocator, capacityValue, sizeof(NiPointer<NiAVObject>));
        if (index != kInvalidIndex) {
            new (&data()[index]) NiPointer<NiAVObject>(item);
        }
        return index;
    }
};

extern FadeQueue  g_fadeQueue31df138;
extern BSSpinLock g_fadeQueueLock31df180;

class BSFadeNode
{
public:
    static constexpr std::uint32_t kMaxQueued = 200;
    static constexpr std::uint32_t kQueuedFlagBit = 22;

    static void Function2d55d0(NiAVObject* node);
};
