// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock members, IObjectHandlePolicy, HandlePolicy, their declarations, VMHandle, VMTypeID and BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptRegistryContext, g_memoryContext_tls_0x768, AutoMemContext::previous, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedLOSEventCheckLock, SkyrimVM::queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, QAllocSize, BSTArrayConstIterator, BSTArrayIterator, their operators, BSTArray::Begin, End, GetAt, RemoveFast, SkyrimVM::LOSEventData: SYMBOLS(tesv-2013-map)
// LOSEventData handle and form IDs, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, BSTArrayHeapAllocator fields, iterator member, BSTArrayConstIterator::operator!= taking its operand by value (the map lists a const reference), LOSEventData::refCount, LOSEventData::operator delete, SkyrimVM::UnregisterForAllLOS: GUESS(low)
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
        AutoMemContext(context, g_memoryContext_tls_0x768)
    {}

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    AutoMemContext(std::uint32_t context, std::uint32_t& active) : previous(active)
    {
        active = context;
    }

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
    explicit ScopedSpinLock(BSSpinLock& value) noexcept : lock(&value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        if (lock) {
            lock->Unlock();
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
        if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() noexcept : ptr(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& other) noexcept : ptr(other.ptr)
    {
        RefManager<T>::Acquire(other.ptr);
    }

    ~BSTSmartPointer() noexcept { RefManager<T>::Release(ptr); }

    const BSTSmartPointer& operator=(const BSTSmartPointer& other) noexcept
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

template <class T, class Allocator>
class BSTArray;

template <class T>
class BSTArrayConstIterator
{
public:
    BSTArrayConstIterator(const BSTArrayConstIterator& other) noexcept : ptr(other.ptr) {}
    ~BSTArrayConstIterator() noexcept {}

    bool operator!=(BSTArrayConstIterator other) const noexcept { return ptr != other.ptr; }

protected:
    explicit BSTArrayConstIterator(const T* item) noexcept : ptr(const_cast<T*>(item)) {}

    T* ptr;  // 00

    template <class, class>
    friend class BSTArray;
};

template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    BSTArrayIterator(const BSTArrayIterator& other) noexcept : BSTArrayConstIterator<T>(other) {}
    ~BSTArrayIterator() noexcept {}

    const BSTArrayIterator& operator=(const BSTArrayIterator& other) noexcept
    {
        this->ptr = other.ptr;
        return *this;
    }

    T& operator*() const noexcept { return *this->ptr; }

    BSTArrayIterator& operator++() noexcept
    {
        ++this->ptr;
        return *this;
    }

protected:
    explicit BSTArrayIterator(T* item) noexcept : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

class BSTArrayBase
{
public:
    std::uint32_t QSize() const noexcept { return size; }

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }
    const void* QBuffer() const noexcept { return data; }
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

private:
    void* data;                 // 00
    std::uint32_t allocSize;    // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    Iterator Begin() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    Iterator End() noexcept
    {
        const std::uint32_t count = QSize();
        if (count == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()) + count);
    }

    const T& GetAt(BSTArrayConstIterator<T> position) const noexcept { return *position.ptr; }

    void RemoveFast(std::uint32_t index, std::uint32_t count);

    Iterator RemoveFast(Iterator position)
    {
        const auto index = static_cast<std::uint32_t>(position.ptr - static_cast<T*>(Allocator::QBuffer()));
        RemoveFast(index, 1);
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()) + index);
    }
};

using FormID = std::uint32_t;

class SkyrimVM
{
public:
    class LOSEventData
    {
    public:
        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;              // 00
        std::uint32_t unknown04;    // 04
        VMHandle handle;            // 08
        FormID viewerFormID;        // 10
        FormID targetFormID;        // 14
        std::uint32_t unknown18;    // 18
        std::uint32_t unknown1C;    // 1C
    };

    void UnregisterForAllLOS(VMHandle handle);

    std::uint8_t unknown000[0x338];           // 000
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown3A8[0x358];           // 3A8
    BSSpinLock queuedLOSEventCheckLock;       // 700
    BSTArray<BSTSmartPointer<LOSEventData>, BSTArrayHeapAllocator> queuedLOSEventChecks;  // 708
};
static_assert(sizeof(SkyrimVM::LOSEventData) == 0x20, "Line-of-sight event size");
