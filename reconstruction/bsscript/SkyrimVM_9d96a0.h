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
// SkyrimVM::queuedOnUpdateEventLock, SkyrimVM::queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::RegisterForUpdateGameTime: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::AddUninitialized, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, QAllocSize, BSTArrayAllocatorFunctor, BSTArray::Add, BSTArray::AddUninitialized, BSTArray::ConstructItems, ArrayEqualFunctor, Find: SYMBOLS(tesv-2013-map)
// BSTBinaryHeap, FindImpl, FindInHeap, PushImpl, AdjustPriorityImpl, AdjustPriorityHelper, MoveUp, MoveDown, BSTDefaultBinaryHeap, BSTPriorityQueue, BSTPriorityQueue::Find, Push, AdjustPriority: SYMBOLS(tesv-2013-map)
// SkyrimVM::ScriptWantsUpdate and its constructor parameters, SkyrimVM::FindUpdateItemWithHandleFunctor, its operator() and QFound, SkyrimVM::ScriptUpdateCompare: SYMBOLS(tesv-2013-map)
// ScriptWantsUpdate fields, UpdateType, allocator virtual names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, allocation members and globals, BSTArrayNoIndex, BSTSmartPointer::ptr, BSTArrayHeapAllocator fields, ScriptWantsUpdate::refCount, FindUpdateItemWithHandleFunctor members, timing values: GUESS(low)
// SkyrimVM::UpdateQueue, SkyrimVM::GetCurrentVMDaysPassed: GUESS(low)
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



class MemoryManager
{
public:
    void Initialize(std::uint32_t& state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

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

    BSTSmartPointer& operator=(const BSTSmartPointer& other) noexcept
    {
        if (other.ptr != ptr) {
            T* const old = ptr;
            ptr = RefManager<T>::Acquire(other.ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    BSTSmartPointer& operator=(T* object) noexcept
    {
        T* const old = ptr;
        if (object != old) {
            RefManager<T>::Acquire(object);
            ptr = object;
            RefManager<T>::Release(old);
        }
        return *this;
    }

    template <class U, template <class> class OtherManager>
    bool operator==(const BSTSmartPointer<U, OtherManager>& other) const noexcept
    {
        return ptr == other.ptr;
    }

    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
};

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
            std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t QSize() const noexcept { return size; }

    std::uint32_t AddUninitialized(const IAllocatorFunctor& allocator, std::uint32_t allocSize,
        std::uint32_t elementSize);

private:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }
    const void* QBuffer() const noexcept { return data; }
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

    bool Allocate(std::uint32_t count, std::uint32_t elementSize);
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize);
    void Deallocate();

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) noexcept : allocator(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const override;
    void Deallocate() const override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

constexpr std::uint32_t BSTArrayNoIndex = static_cast<std::uint32_t>(-1);

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t index) noexcept { return static_cast<T*>(Allocator::QBuffer())[index]; }

    const T& operator[](std::uint32_t index) const noexcept
    {
        return static_cast<const T*>(Allocator::QBuffer())[index];
    }

    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems<const T&>(index, 1, item);
        }
        return index;
    }

private:
    std::uint32_t AddUninitialized()
    {
        return static_cast<BSTArrayBase*>(this)->AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this),
            Allocator::QAllocSize(), sizeof(T));
    }

    template <class Arg>
    void ConstructItems(std::uint32_t start, std::uint32_t count, Arg value)
    {
        T* const items = static_cast<T*>(Allocator::QBuffer());
        for (std::uint32_t i = 0; i < count; ++i) {
            new (&items[start + i]) T(value);
        }
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "Array size");

template <class T, class U>
struct ArrayEqualFunctor
{
    bool operator()(const T& item, const U& value) const noexcept { return item == value; }
};

template <class T, class Equal, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value, std::uint32_t start, const Equal& equal)
{
    const std::uint32_t size = array.QSize();
    std::uint32_t found = BSTArrayNoIndex;
    for (std::uint32_t i = start; i < size && found == BSTArrayNoIndex; ++i) {
        if (equal(array[i], value)) {
            found = i;
        }
    }
    return found;
}

template <class T, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value)
{
    return Find(array, value, 0, ArrayEqualFunctor<T, U>());
}

template <class T, class Compare, class Allocator>
class BSTBinaryHeap
{
protected:
    template <class Functor>
    bool FindImpl(const Functor& functor, T& result) const
    {
        const std::uint32_t index = FindInHeap(functor);
        if (index != BSTArrayNoIndex) {
            result = array[index];
            return true;
        }
        return false;
    }

    bool PushImpl(const T& item)
    {
        const std::uint32_t index = array.Add(item);
        const bool added = index != BSTArrayNoIndex;
        if (added) {
            MoveUp(index);
        }
        return added;
    }

    bool AdjustPriorityImpl(const T& item) { return AdjustPriorityHelper(Find(array, item)); }

    std::uint32_t MoveUp(std::uint32_t index) noexcept;
    std::uint32_t MoveDown(std::uint32_t index) noexcept;

private:
    template <class Functor>
    std::uint32_t FindInHeap(const Functor& functor) const
    {
        std::uint32_t found = BSTArrayNoIndex;
        for (std::uint32_t i = 0; i < array.QSize() && found == BSTArrayNoIndex; ++i) {
            const T* const items = static_cast<const T*>(array.QBuffer());
            if (functor(items[i])) {
                found = i;
            }
        }
        return found;
    }

    bool AdjustPriorityHelper(std::uint32_t index)
    {
        if (index < array.QSize()) {
            if (MoveUp(index) == index) {
                MoveDown(index);
            }
            return true;
        }
        return false;
    }

    BSTArray<T, Allocator> array;  // 00
};

template <class T, class Compare>
class BSTDefaultBinaryHeap : public BSTBinaryHeap<T, Compare, BSTArrayHeapAllocator>
{
};

template <class T, class Compare, template <class, class> class Heap>
class BSTPriorityQueue : public Heap<T, Compare>
{
public:
    template <class Functor>
    bool Find(const Functor& functor, T& result) const
    {
        return this->FindImpl(functor, result);
    }

    bool Push(const T& item) { return this->PushImpl(item); }

    bool AdjustPriority(const T& item) { return this->AdjustPriorityImpl(item); }
};

enum class UpdateType : bool { kRepeat, kNoRepeat };

class SkyrimVM
{
public:
    class ScriptWantsUpdate
    {
    public:
        ScriptWantsUpdate(std::uint32_t nextUpdate, std::uint32_t interval, VMHandle handle, UpdateType type) :
            refCount(0), updateType(type), timeToSendEvent(nextUpdate), updateTime(interval), handle(handle)
        {}

        static void* operator new(std::size_t size) throw()
        {
            if (g_memoryManagerState != 2) {
                g_memoryManager.Initialize(g_memoryManagerState);
            }
            return g_memoryManager.Allocate(size, 0, false);
        }

        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                  // 00
        UpdateType updateType;          // 04
        std::uint32_t timeToSendEvent;  // 08
        std::uint32_t updateTime;       // 0C
        VMHandle handle;                // 10
    };

    class FindUpdateItemWithHandleFunctor
    {
    public:
        explicit FindUpdateItemWithHandleFunctor(VMHandle handle) noexcept : handle(handle), found(false) {}

        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& item) const noexcept
        {
            const auto itemHandle = item->handle;
            found = found || itemHandle == handle;
            return itemHandle == handle;
        }

        bool QFound() const noexcept { return found; }

    private:
        VMHandle handle;      // 00
        mutable bool found;   // 08
    };

    struct ScriptUpdateCompare
    {
        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& left,
            const BSTSmartPointer<ScriptWantsUpdate>& right);
    };

    using UpdateQueue =
        BSTPriorityQueue<BSTSmartPointer<ScriptWantsUpdate>, ScriptUpdateCompare, BSTDefaultBinaryHeap>;

    void RegisterForUpdateGameTime(float interval, VMHandle handle, UpdateType type);

    std::uint8_t unknown000[0x338];           // 000
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown3A8[0x37C];           // 3A8
    BSSpinLock queuedOnUpdateEventLock;       // 724
    std::uint8_t unknown72C[0x1C];            // 72C
    UpdateQueue queuedOnUpdateGameEvents;     // 748

private:
    std::uint32_t GetCurrentVMDaysPassed() noexcept;
};
static_assert(sizeof(SkyrimVM::ScriptWantsUpdate) == 0x18, "Update event size");
