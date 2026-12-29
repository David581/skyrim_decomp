// Source exposure: mixed (pinned image listing; the executable's RTTI; community declarations; 2013 map names; CrashLogger PDB names; through AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: declarations written from the pinned image listing; Unlock is adapted, as below.
// Adapted bodies: BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::UnregisterForAllEvents, UnregisterForSleepEvents, UnregisterForTrackedStatsEvents, UnregisterForAllLOSEvents, RemoveAllInventoryEventFilters, RemoveElement: SYMBOLS(tesv-2013-map)
// HandleRegistrationSet::Entry, handle, next, Contains, freeCount, HandleRegistrationSet::Table, table, Table::Contains: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kScriptMemoryContext, registeredHandle, key, events, hash, unknown fields: GUESS(low)
// registeredStatsEventsLock, registeredStatsEvents, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// registeredSleepEventsLock, registeredSleepEvents, InventoryEventFilterMapLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateList, RemoveRegistration, HandleRemoval, removal, removed: GUESS(low)
// UpdateDataEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The callees at 0x9eb820, 0x9f6380 and 0x9af7c0 are compared in bsscript/SkyrimVM_9eb820.cpp, BSTSetHashPolicy_9f6380.cpp and unmapped/support/FreeFunction_9af7c0.cpp, whose headers name the same containers as other types; only calls are needed here
// UpdateList::entries, capacityState, count: GUESS(low); as in the array of the merged bsscript/SkyrimVM_9d6580.h
// InventoryEventFilter, allocatorState, capacity, nextFree, endMarker: GUESS(low); as in InventoryFilters of the merged bsscript/SkyrimVM_9d5760.h
// InventoryEventFilterMap, inventoryEventFilters, HandleQueue, handleQueue, Append, lock, reserved, Remove: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map)
// owningThread, lockCount, lock, mutex: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: a memory context is live at the call, the release of the handle after it has an entry of its own in the
    // exception data and this call has none; the callee only spins and sleeps, so it cannot throw.
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

template <class Mutex>
struct BSAutoLockDefaultPolicy
{
    static void Lock(Mutex& mutex) { mutex.Lock(); }
    static void Unlock(Mutex& mutex) { mutex.Unlock(); }
};

template <class Mutex, template <class> class AutoLockPolicy = BSAutoLockDefaultPolicy>
class BSAutoLock
{
public:
    explicit BSAutoLock(Mutex& mutex) : lock(&mutex) { AutoLockPolicy<Mutex>::Lock(*lock); }
    explicit BSAutoLock(Mutex* mutex) : lock(mutex) { AutoLockPolicy<Mutex>::Lock(*mutex); }

    ~BSAutoLock()
    {
        if (lock) {
            AutoLockPolicy<Mutex>::Unlock(*lock);
        }
    }

private:
    Mutex* lock;
};

using VMHandle = std::uint64_t;
class TESForm;

// HandlePolicy and virtual method names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
class HandlePolicy
{
public:
    virtual ~HandlePolicy();                                                // 00
    virtual bool HandleIsType(std::uint32_t type, VMHandle handle) const;     // 01
    virtual bool IsHandleObjectAvailable(VMHandle handle) const;             // 02
    virtual VMHandle EmptyHandle() const;                                    // 03
    virtual VMHandle GetHandleForObject(std::uint32_t type, const void* object) const; // 04
    virtual bool HasParent(VMHandle handle) const;                            // 05
    virtual VMHandle GetParentHandle(VMHandle handle) const;                  // 06
    virtual VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const;        // 07
    virtual void* GetObjectForHandle(std::uint32_t type, VMHandle handle) const; // 08
    virtual void PersistHandle(VMHandle handle);                             // 09
    virtual void ReleaseHandle(VMHandle handle);                             // 0A
};


// CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
namespace CRC32Calculator
{
    void SizeOf64(std::uint32_t* hash, VMHandle handle);
}

// HandleRegistrationSet: GUESS(low)
// capacity, sentinel, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class HandleRegistrationSet
{
public:
    struct Entry
    {
        VMHandle handle;  // 00
        Entry* next;      // 08
    };

    class Table
    {
    public:
        bool Contains(std::uint32_t hash, VMHandle handle) const
        {
            if (!entries) {
                return false;
            }

            const Entry* entry = &entries[hash & (capacity - 1)];
            if (!entry->next) {
                return false;
            }

            do {
                if (entry->handle == handle) {
                    return true;
                }
                entry = entry->next;
            } while (entry != sentinel);
            return false;
        }

        std::uint8_t unknown00[0x4];
        std::uint32_t capacity;       // 04
        std::uint32_t freeCount;      // 08
        std::uint8_t unknown0C[0x4];
        Entry* sentinel;              // 10
        std::uint8_t unknown18[0x8];
        Entry* entries;               // 20
    };

    bool Contains(std::uint32_t hash, VMHandle handle) const { return table.Contains(hash, handle); }

    bool RemoveElement(const VMHandle& handle);  // callee at 0x9f6380

private:
    std::uint64_t unknown00;  // 00
    Table table;              // 08
};

struct HandleRemoval
{
    VMHandle handle;  // 00
    bool removed;     // 08
};

struct UpdateDataEvent;

// An array of the update events that wait.
class UpdateList
{
public:
    // noexcept: the lock and a memory context are live at the call, the release of the handle after it has an entry of its
    // own in the exception data and this call has none; the callee moves entries, frees memory and reports bad arguments to the C runtime, none of which throws.
    void RemoveRegistration(HandleRemoval& removal) noexcept;  // callee at 0x9eb820

private:
    UpdateDataEvent** entries;        // 00
    std::uint64_t     capacityState;  // 08
    std::uint32_t     count;          // 10
};
static_assert(sizeof(UpdateList) == 0x18, "UpdateList size");

struct InventoryEventFilter;

// The item filters of each registered handle, in a scatter table.
class InventoryEventFilterMap
{
public:
    bool Remove(const VMHandle& handle);  // callee at 0x9f6180

private:
    std::uint64_t         allocatorState;  // 00
    std::uint32_t         unknown08;       // 08
    std::uint32_t         capacity;        // 0C
    std::uint32_t         freeCount;       // 10
    std::uint32_t         nextFree;        // 14
    const void*           endMarker;       // 18
    std::uint64_t         unknown20;       // 20
    InventoryEventFilter* entries;         // 28
};
static_assert(sizeof(InventoryEventFilterMap) == 0x30, "InventoryEventFilterMap size");

// Keeps a list of handles behind a lock; laid out as Object_9af7c0 of the merged unmapped/support/FreeFunction_9af7c0.h.
class HandleQueue
{
public:
    // Puts a handle at the end of the list.
    void Append(VMHandle handle);  // callee at 0x9af7c0

private:
    std::uint8_t unknown00[0x10];  // 00
    BSSpinLock   lock;             // 10
    void*        reserved;         // 18
    void*        entries;          // 20
};

extern HandleQueue* handleQueue;

class SkyrimVM
{
public:
    void UnregisterForAllEvents(VMHandle handle);
    void UnregisterForAllLOSEvents(VMHandle handle);
    void UnregisterForSleepEvents(VMHandle handle);
    void UnregisterForTrackedStatsEvents(VMHandle handle);
    void RemoveAllInventoryEventFilters(VMHandle handle);

private:
    std::uint8_t unknown000[0x338];
    HandlePolicy handlePolicy;                  // 338
    std::uint8_t unknown340[0x3E4];
    BSSpinLock queuedOnUpdateEventLock;           // 724
    std::uint8_t unknown72C[4];
    UpdateList queuedOnUpdateEvents;              // 730
    UpdateList queuedOnUpdateGameEvents;          // 748
    std::uint8_t unknown760[4];
    BSSpinLock registeredSleepEventsLock;         // 764
    std::uint8_t unknown76C[4];
    HandleRegistrationSet registeredSleepEvents; // 770
    BSSpinLock registeredStatsEventsLock;         // 7A0
    HandleRegistrationSet registeredStatsEvents; // 7A8
    std::uint8_t unknown7D8[0x8178];
    BSSpinLock InventoryEventFilterMapLock;       // 8950
    InventoryEventFilterMap inventoryEventFilters; // 8958
};
