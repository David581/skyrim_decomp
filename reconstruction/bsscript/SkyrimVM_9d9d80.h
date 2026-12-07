// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT);
//   The origin check also reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock members, IObjectHandlePolicy, HandlePolicy, their declarations, VMHandle, VMTypeID and BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptRegistryContext, g_memoryContext_tls_0x768, AutoMemContext::previous, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedLOSEventCheckLock, SkyrimVM::queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSDataEvent and its handle and form IDs, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QSize, QBuffer, BSTArray::RemoveFast, BSTArray::DestructItems, BSTArray::MoveItems, BSTArrayBase::MoveItems and their parameter lists: SYMBOLS(tesv-2013-map)
// BSTSmartPointer::ptr, BSTArrayHeapAllocator fields, BSTArrayBase::size, LOSDataEvent::refCount, LOSDataEvent::operator delete, SkyrimVM::UnregisterForLOS: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

enum : std::uint32_t { ScriptRegistryContext = 20 };

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseCount) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership check after earlier loads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before the release.
                _mm_mfence();
                // Release the last recursive hold atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop one recursive hold atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock* value) noexcept : lock(value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        if (auto* acquired = lock) {
            acquired->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

class BSFixedString;

namespace BSScript
{
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID typeID, VMHandle handle) const = 0;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const = 0;
        virtual bool HasParent(VMHandle handle) const = 0;
        virtual VMHandle GetParentHandle(VMHandle handle) const = 0;
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const = 0;
        virtual void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const = 0;
        virtual void PersistHandle(VMHandle handle) = 0;
        virtual void ReleaseHandle(VMHandle handle) = 0;
        virtual void ConvertHandleToString(VMHandle handle, BSFixedString& result) const = 0;
    };
}

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID typeID, VMHandle handle) const override;
        bool IsHandleObjectAvailable(VMHandle handle) const override;
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const override;
        bool HasParent(VMHandle handle) const override;
        VMHandle GetParentHandle(VMHandle handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const override;
        void PersistHandle(VMHandle handle) override;
        void ReleaseHandle(VMHandle handle) override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;

    private:
        std::uint8_t unknown08[0x68];  // 08
    };
}
static_assert(sizeof(SkyrimScript::HandlePolicy) == 0x70, "Handle policy size");


template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static T* Acquire(T* object) noexcept
    {
        if (object) {
            // Take a shared reference atomically.
            _InterlockedIncrement(&object->refCount);
        }
        return object;
    }

    static void Release(T* object) noexcept
    {
        // Drop the reference and free the last one.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() noexcept : ptr(nullptr) {}

    ~BSTSmartPointer() noexcept { RefManager<T>::Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& other) noexcept
    {
        if (other.ptr != ptr) {
            T* const old = ptr;
            ptr = RefManager<T>::Acquire(other.ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
};

using FormID = std::uint32_t;

struct LOSDataEvent
{
    long refCount;               // 00
    std::uint32_t unknown04;    // 04
    VMHandle handle;            // 08
    FormID viewerFormID;        // 10
    FormID targetFormID;        // 14
    std::uint32_t unknown18;    // 18
    std::uint32_t unknown1C;    // 1C

    static void operator delete(void* storage, std::size_t size) noexcept;
};
static_assert(sizeof(LOSDataEvent) == 0x20, "Line-of-sight event size");

class BSTArrayBase
{
public:
    std::uint32_t QSize() const noexcept { return size; }

    void MoveItems(void* data, std::uint32_t destination, std::uint32_t source,
        std::uint32_t count, std::uint32_t elementSize);

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }
    const void* QBuffer() const noexcept { return data; }

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t index) noexcept { return static_cast<T*>(Allocator::QBuffer())[index]; }

    // Removes items by moving the array's last items into the gap; the order is not kept.
    void RemoveFast(std::uint32_t index, std::uint32_t count)
    {
        const std::uint32_t tail = QSize() - index - count;
        const std::uint32_t moveCount = tail < count ? tail : count;
        DestructItems(index, count);
        MoveItems(index, QSize() - moveCount, moveCount);
        size -= count;
    }

private:
    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* const items = static_cast<T*>(Allocator::QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    void MoveItems(std::uint32_t destination, std::uint32_t source, std::uint32_t count)
    {
        BSTArrayBase::MoveItems(Allocator::QBuffer(), destination, source, count, sizeof(T));
    }
};

class SkyrimVM
{
public:
    void UnregisterForLOS(VMHandle handle, FormID viewer, FormID target);

    std::uint8_t unknown000[0x338];             // 000
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown3A8[0x358];            // 3A8
    BSSpinLock queuedLOSEventCheckLock;        // 700
    BSTArray<BSTSmartPointer<LOSDataEvent>> queuedLOSEventChecks;  // 708
};
