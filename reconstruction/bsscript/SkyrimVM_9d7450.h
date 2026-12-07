// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0)
//   and Variable::~Variable (one call to its clean-up member) as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp (GPL-3.0); the unit was drafted from the pinned image listing, and no reuse of either body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, IVirtualMachine, BSSpinLock and its members, Variable, ReturnFromLatent, VM timer and event queue names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFunctionArguments, IVirtualMachine::SendEvent, IObjectHandlePolicy::ReleaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM layout, isFrozen, impl, memoryPagePolicy, handlePolicy, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::Update, GetCurrentVMTime, GetCurrentVMMenuModeTime, GetCurrentVMGameTime, UpdateLOSEvents, WaitingTimer, ScriptWantsUpdate, ScriptUpdateCompare: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QSize, QBuffer, QAllocSize: SYMBOLS(tesv-2013-map)
// BSTArray::Add, AddUninitialized, ConstructItems, DestructItems, MoveItems, RemoveFast, RemoveLast, Swap, BSTArrayInternal::SwapItems: SYMBOLS(tesv-2013-map)
// BSTBinaryHeap, PeekImpl, PopImpl, PushImpl, MoveUp, MoveDown, BSTDefaultBinaryHeap, BSTPriorityQueue, Peek, Pop, Push, GreaterThanOperator: SYMBOLS(tesv-2013-map)
// ScopedSpinLock, g_memoryContext_tls_0x768, ScriptRegistryContext, BSTArrayAllocatorFunctor, BSTArrayBase::MoveItems, SwapBytes, BSTArrayNoIndex: GUESS(low)
// WaitingTimer and ScriptWantsUpdate field names, refCount, timing settings, statistics, ScriptEventName, ReportMissingEventName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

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

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;

    bool TryLock() noexcept
    {
        // Claim the free lock atomically.
        return _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
    }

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

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

using VMHandle = std::uint64_t;
using VMStackID = std::uint32_t;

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

    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
};

namespace BSScript
{
    class Variable
    {
    public:
        Variable()
        {
            type.builtin = 0;
            payload = 0;
        }
        ~Variable() { Reset(); }

    private:
        union Type
        {
            Type() : classType(nullptr) {}

            const void* classType;
            std::uint32_t builtin;
        };

        void Reset();

        Type type;              // 00
        std::uint64_t payload;  // 08
    };

    class ArgumentList;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ArgumentList& output) const = 0;
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(ArgumentList& output) const override;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void ReleaseHandle(VMHandle handle) = 0;  // 0A
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine() noexcept;
        virtual void Slot01();
        virtual void Slot02();
        virtual void FormatAndPostMessage(const char* message, std::uint32_t severity);  // 03
        virtual void Update(float budget);                                              // 04
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void Slot0A();
        virtual void Slot0B();
        virtual void Slot0C();
        virtual void Slot0D();
        virtual void Slot0E();
        virtual void Slot0F();
        virtual void Slot10();
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual void Slot14();
        virtual void Slot15();
        virtual void Slot16();
        virtual void Slot17();
        virtual void Slot18();
        virtual void Slot19();
        virtual void Slot1A();
        virtual void Slot1B();
        virtual void Slot1C();
        virtual void Slot1D();
        virtual void Slot1E();
        virtual void Slot1F();
        virtual void Slot20();
        virtual void Slot21();
        virtual void Slot22();
        virtual void Slot23();
        virtual void SendEvent(VMHandle handle, const BSFixedString& event, IFunctionArguments* args);  // 24
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void ReturnFromLatent(VMStackID stackID, const Variable& value);  // 2B

        long refCount;  // 08
    };
}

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

void SwapBytes(void* first, void* second, void* buffer, std::size_t size);

namespace BSTArrayInternal
{
    template <class T, std::size_t Size>
    struct SwapItems
    {
        static void Swap(T* first, T* second)
        {
            char buffer[Size];
            SwapBytes(first, second, buffer, Size);
        }
    };

    template <class T>
    struct SwapItems<T, sizeof(std::uint64_t)>
    {
        static void Swap(T* first, T* second)
        {
            std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(first);
            std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(second);
            const std::uint64_t value = *left;
            *left = *right;
            *right = value;
        }
    };
}

template <class T, class Allocator = BSTArrayHeapAllocator>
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

    // Removes items by moving the array's last items into the gap; the order is not kept.
    void RemoveFast(std::uint32_t index, std::uint32_t count)
    {
        const std::uint32_t tail = QSize() - index - count;
        const std::uint32_t moveCount = tail < count ? tail : count;
        DestructItems(index, count);
        MoveItems(index, QSize() - moveCount, moveCount);
        size -= count;
    }

    void RemoveLast()
    {
        DestructItems(size - 1, 1);
        size = size - 1;
    }

    void Swap(std::uint32_t first, std::uint32_t second)
    {
        T* const items = static_cast<T*>(Allocator::QBuffer());
        BSTArrayInternal::SwapItems<T, sizeof(T)>::Swap(&items[first], &items[second]);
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

    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* item = static_cast<T*>(Allocator::QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
    }

    void MoveItems(std::uint32_t destination, std::uint32_t source, std::uint32_t count)
    {
        BSTArrayBase::MoveItems(Allocator::QBuffer(), destination, source, count, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "Array size");

template <class T>
struct GreaterThanOperator
{
    bool operator()(const T& left, const T& right) const;
};

template <class T, class Compare, class Allocator>
class BSTBinaryHeap
{
protected:
    std::uint32_t QSizeImpl() const noexcept { return array.QSize(); }

    bool PeekImpl(T& result) const
    {
        if (array.QSize() == 0) {
            return false;
        }
        result = array[0];
        return true;
    }

    bool PopImpl()
    {
        const std::uint32_t size = array.QSize();
        if (size == 0) {
            return false;
        }
        if (size == 1) {
            array.RemoveFast(size - 1, 1);
        } else {
            array.Swap(0, size - 1);
            array.RemoveLast();
            MoveDown(0);
        }
        return true;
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

    std::uint32_t MoveUp(std::uint32_t index) noexcept;
    std::uint32_t MoveDown(std::uint32_t index) noexcept;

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
    std::uint32_t QSize() const noexcept { return this->QSizeImpl(); }
    bool Peek(T& result) const { return this->PeekImpl(result); }
    bool Pop() { return this->PopImpl(); }
    bool Push(const T& item) { return this->PushImpl(item); }
};

struct MemoryPagePolicy
{
    std::uint8_t unknown00[0x20];
    std::uint32_t usedMemory;  // 20
};

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        void ReleaseHandle(VMHandle handle) override;
        void ProcessDeferredReleases();

        BSSpinLock lock;                      // 08
        std::uint8_t unknown10[0xC];
        std::uint32_t handleCapacity;         // 1C
        std::uint32_t availableHandleCount;   // 20
    };
}

struct UpdateStatistics
{
    std::uint32_t queuedUpdateEvents;  // 00
    std::uint32_t queuedLOSEvents;     // 04
    std::uint32_t handlesInUse;        // 08
    std::uint32_t scriptMemory;        // 0C
};

struct StatsEventSource
{
    void SendEvent(const UpdateStatistics& report);
};

class SkyrimVM
{
public:
    struct WaitingTimer
    {
        std::uint32_t timeToSendEvent = 0;               // 00
        VMStackID stackID = 0;                           // 04
        BSTSmartPointer<BSScript::IVirtualMachine> vm;   // 08
    };

    class ScriptWantsUpdate
    {
    public:
        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                  // 00
        bool runOnce;                   // 04
        std::uint32_t timeToSendEvent;  // 08
        std::uint32_t updateTime;       // 0C
        VMHandle handle;                // 10
    };

    struct ScriptUpdateCompare
    {
        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& left,
            const BSTSmartPointer<ScriptWantsUpdate>& right);
    };

    using WaitQueue = BSTPriorityQueue<WaitingTimer, GreaterThanOperator<WaitingTimer>, BSTDefaultBinaryHeap>;
    using UpdateQueue =
        BSTPriorityQueue<BSTSmartPointer<ScriptWantsUpdate>, ScriptUpdateCompare, BSTDefaultBinaryHeap>;

    void Update(float budget);

private:
    std::uint32_t GetCurrentVMTime() const noexcept;
    std::uint32_t GetCurrentVMMenuModeTime() const noexcept;
    std::uint32_t GetCurrentVMGameTime() const noexcept;
    void UpdateLOSEvents();

    std::uint8_t unknown000[0x1B8];
    StatsEventSource statsEventSource;  // 1B8
    std::uint8_t unknown1B9[0x57];
    BSScript::IVirtualMachine* impl;    // 210
    std::uint8_t unknown218[0x10];
    MemoryPagePolicy memoryPagePolicy;  // 228
    std::uint8_t unknown24C[0xEC];
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown360[0x328];
    BSSpinLock frozenLock;              // 688
    bool isFrozen;                      // 690
    BSSpinLock currentVMTimeLock;       // 694
    std::uint32_t currentVMTime;        // 69C
    std::uint32_t currentVMMenuModeTime;// 6A0
    std::uint32_t currentVMGameTime;    // 6A4
    std::uint32_t currentVMDaysPassed;  // 6A8
    BSSpinLock queuedWaitEventLock;     // 6AC
    WaitQueue queuedWaitCalls;          // 6B8
    WaitQueue queuedWaitMenuModeCalls;  // 6D0
    WaitQueue queuedWaitGameCalls;      // 6E8
    BSSpinLock queuedLOSEventCheckLock; // 700
    BSTArray<void*> queuedLOSEventChecks;  // 708
    std::uint32_t currentLOSEventCheckIndex;  // 720
    BSSpinLock queuedOnUpdateEventLock; // 724
    UpdateQueue queuedOnUpdateEvents;      // 730
    UpdateQueue queuedOnUpdateGameEvents;  // 748
    bool updating;  // 760
};
static_assert(sizeof(SkyrimVM::WaitingTimer) == 0x10, "Waiting timer size");
static_assert(sizeof(SkyrimVM::ScriptWantsUpdate) == 0x18, "Update event size");
