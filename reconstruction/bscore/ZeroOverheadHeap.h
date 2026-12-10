// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: all 11 compared ZeroOverheadHeap functions are original reconstructions from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB; helper BSSpinLock::Lock/Unlock follow the in-tree MIT form from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (MIT); no compared ZeroOverheadHeap function body is adapted.
// Base form: local stand-ins (IMemoryHeap, IMemoryStore, IMemoryStoreBase have no shared C++ virtual header).
// ZeroOverheadHeap, ZeroOverheadHeap::~ZeroOverheadHeap, ZeroOverheadHeap::Size, ZeroOverheadHeap::GetMemoryStats, ZeroOverheadHeap::ContainsBlockImpl, ZeroOverheadHeap::AllocateAlignImpl, ZeroOverheadHeap::GetName, ZeroOverheadHeap::Allocate, ZeroOverheadHeap::Deallocate, ZeroOverheadHeap::PointerInHeap, ZeroOverheadHeap::TotalSize, ZeroOverheadHeap::GetHeapStats, ZeroOverheadHeap::ShouldTrySmallBlockPools, ZeroOverheadHeap::GetPageSize, ZeroOverheadHeap::memSize, ZeroOverheadHeap::name, ZeroOverheadHeap::memoryBase, ZeroOverheadHeap::nextFreeMem, ZeroOverheadHeap::unk28, ZeroOverheadHeap::unk2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMemoryStoreBase, IMemoryStore, IMemoryHeap, MEM_CONTEXT, MemoryStats, MemoryStats::name, MemoryStats::usedSize, MemoryStats::committedSize, MemoryStats::reservedSize, MemoryStats::overhead, MemoryStats::freeSize, HeapStats, HeapStats::heapName, HeapStats::memHeapSize, HeapStats::memHeapCommitted, HeapStats::memAllocatedToBlocks, HeapStats::numBlocks, HeapStats::numFreeBlocks, HeapStats::memFreeInBlocks, HeapStats::memUsedInBlocks, HeapStats::smallestFreeBlock, HeapStats::largestFreeBlock, HeapStats::heapOverhead, HeapStats::freeListOverhead, HeapStats::blockOverhead, HeapStats::totalFree, BSSpinLock, BSSpinLock::kFastSpinThreshold, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLock::_owningThread, BSSpinLock::_lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ZeroOverheadHeap::ZeroOverheadHeap, ZeroOverheadHeap::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24); C++ constructor matching ctor and compiler-emitted scalar deleting destructor matching dtor_deleting in the CrashLogger PDB
// VirtualAlloc, VirtualFree, GetCurrentThreadId, Sleep: OBSERVED; Win32 kernel32 imports called by the compared functions
// BSSpinLock::SpinCounter, BSSpinLock::SpinCounter::count, BSSpinLock::SpinCounter::Yield, IMemoryHeap::IMemoryHeap: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(
    void* a_address,
    std::size_t a_size,
    unsigned long a_allocationType,
    unsigned long a_protect);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(
    void* a_address,
    std::size_t a_size,
    unsigned long a_freeType);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

enum class MEM_CONTEXT : std::int32_t;

struct MemoryStats
{
    const char* name;            // 00
    std::size_t usedSize;        // 08
    std::size_t committedSize;   // 10
    std::size_t reservedSize;    // 18
    std::size_t overhead;        // 20
    std::size_t freeSize;        // 28
};
static_assert(offsetof(MemoryStats, freeSize) == 0x28, "MemoryStats::freeSize offset");
static_assert(sizeof(MemoryStats) == 0x30, "MemoryStats size");

struct HeapStats
{
    const char* heapName;              // 00
    std::size_t memHeapSize;           // 08
    std::size_t memHeapCommitted;      // 10
    std::size_t memAllocatedToBlocks;  // 18
    std::int32_t numBlocks;            // 20
    std::int32_t numFreeBlocks;        // 24
    std::size_t memFreeInBlocks;       // 28
    std::size_t memUsedInBlocks;       // 30
    std::size_t smallestFreeBlock;     // 38
    std::size_t largestFreeBlock;      // 40
    std::size_t heapOverhead;          // 48
    std::size_t freeListOverhead;      // 50
    std::size_t blockOverhead;         // 58
    std::size_t totalFree;             // 60
};
static_assert(offsetof(HeapStats, blockOverhead) == 0x58, "HeapStats::blockOverhead offset");
static_assert(sizeof(HeapStats) == 0x68, "HeapStats size");

class BSSpinLock
{
public:
    enum : std::uint32_t
    {
        kFastSpinThreshold = 10000,
    };

    BSSpinLock()
        : _owningThread(0)
        , _lockCount(0)
    {
    }

    // Class-type spin counter for contended lock backoff (docs/matching-cookbook.md, rule 71).
    struct SpinCounter
    {
        std::uint32_t count;

        SpinCounter()
            : count(0)
        {
        }

        void Yield()
        {
            if (count < kFastSpinThreshold) {
                ++count;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
    };

    void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const unsigned long threadId = GetCurrentThreadId();
        // Load fence orders reading the current lock owner.
        _mm_lfence();
        if (_owningThread == threadId) {
            // Atomic increment records re-entrant lock acquisition.
            _InterlockedIncrement(&_lockCount);
        } else {
            std::uint32_t attempts = 0;
            SpinCounter spin;
            // Atomic compare-exchange acquires the uncontended lock word.
            bool acquired = (_InterlockedCompareExchange(&_lockCount, 1, 0) == 0);
            if (!acquired) {
                do {
                    ++attempts;
                    // Pause hint reduces contention while spinning on the lock.
                    _mm_pause();
                    // Atomic compare-exchange retries acquisition after pausing.
                    acquired = (_InterlockedCompareExchange(&_lockCount, 1, 0) == 0);
                } while (!acquired && attempts < a_pauseAttempts);
                while (!acquired) {
                    spin.Yield();
                    // Atomic compare-exchange retries acquisition after yielding.
                    acquired = (_InterlockedCompareExchange(&_lockCount, 1, 0) == 0);
                }
                // Load fence orders subsequent reads after contended lock acquisition.
                _mm_lfence();
            }
            _owningThread = threadId;
            // Store fence publishes the owning thread identifier.
            _mm_sfence();
        }
    }

    void Unlock()
    {
        // Load fence orders reading the lock owner before release.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Full fence orders clearing the owner before releasing the lock.
                _mm_mfence();
                // Atomic compare-exchange releases the last lock count.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Atomic decrement releases one re-entrant lock level.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

    unsigned long _owningThread;  // 00
    long _lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();                                    // 00
    virtual std::size_t Size(const void* a_mem) const = 0;          // 01
    virtual void GetMemoryStats(MemoryStats* a_stats) = 0;          // 02
    virtual bool ContainsBlockImpl(const void* a_block) const = 0;  // 03
};
static_assert(sizeof(IMemoryStoreBase) == 0x8, "IMemoryStoreBase size");

class IMemoryStore : public IMemoryStoreBase
{
public:
    ~IMemoryStore() override;                                                             // 00
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;   // 04
    virtual void DeallocateAlignImpl(void*& a_block) = 0;                                 // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;     // 06
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

class IMemoryHeap : public IMemoryStore
{
public:
    IMemoryHeap();
    ~IMemoryHeap() override;                                                                     // 00
    virtual const char* GetName() const = 0;                                                     // 07
    virtual void* Allocate(std::size_t a_size, std::uint32_t a_alignment) = 0;                   // 08
    virtual void Deallocate(void* a_mem, std::uint32_t a_alignment) = 0;                         // 09
    virtual bool PointerInHeap(const void* a_pointer) const = 0;                                 // 0A
    virtual std::size_t TotalSize(const void* a_pointer) const = 0;                              // 0B
    virtual void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) = 0;                     // 0C
    virtual bool ShouldTrySmallBlockPools(std::size_t a_size, MEM_CONTEXT a_context) = 0;        // 0D
    virtual std::uint32_t GetPageSize() const = 0;                                               // 0E
};
static_assert(sizeof(IMemoryHeap) == 0x8, "IMemoryHeap size");

class ZeroOverheadHeap : public IMemoryHeap
{
public:
    ZeroOverheadHeap(std::size_t a_size, const char* a_name);  // compared: 0xce8b70
    ~ZeroOverheadHeap() override;                              // compared: 0xce8c20 (complete), 0xce9140 (scalar deleting)  // slot 00

    std::size_t Size(const void* a_block) const override;                                   // compared: 0xce8cd0  // slot 01
    void GetMemoryStats(MemoryStats* a_stats) override;                                     // compared: 0xce8da0  // slot 02
    bool ContainsBlockImpl(const void* a_block) const override;                             // compared: 0xce8f60  // slot 03
    void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;        // compared: 0xce8e10  // slot 04
    const char* GetName() const override;                                                   // slot 07
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment) override;                 // compared: 0xce8c70  // slot 08
    void Deallocate(void* a_pointer, std::uint32_t a_alignment) override;                   // slot 09
    bool PointerInHeap(const void* a_pointer) const override;                               // compared: 0xce8ca0  // slot 0A
    std::size_t TotalSize(const void* a_pointer) const override;                            // compared: 0xce8ce0  // slot 0B
    void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override;                   // compared: 0xce8d10  // slot 0C
    bool ShouldTrySmallBlockPools(std::size_t a_size, MEM_CONTEXT a_context) override;      // slot 0D
    std::uint32_t GetPageSize() const override;                                             // slot 0E

    std::size_t memSize;        // 08
    const char* name;           // 10
    void* memoryBase;           // 18
    void* nextFreeMem;          // 20
    std::int32_t unk28;         // 28
    mutable BSSpinLock unk2C;   // 2C
};
static_assert(offsetof(ZeroOverheadHeap, memSize) == 0x08, "ZeroOverheadHeap::memSize offset");
static_assert(offsetof(ZeroOverheadHeap, name) == 0x10, "ZeroOverheadHeap::name offset");
static_assert(offsetof(ZeroOverheadHeap, memoryBase) == 0x18, "ZeroOverheadHeap::memoryBase offset");
static_assert(offsetof(ZeroOverheadHeap, nextFreeMem) == 0x20, "ZeroOverheadHeap::nextFreeMem offset");
static_assert(offsetof(ZeroOverheadHeap, unk28) == 0x28, "ZeroOverheadHeap::unk28 offset");
static_assert(offsetof(ZeroOverheadHeap, unk2C) == 0x2C, "ZeroOverheadHeap::unk2C offset");
static_assert(sizeof(ZeroOverheadHeap) == 0x38, "ZeroOverheadHeap size");
