// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::UnregisterForAllEvents, UnregisterForSleepEvents, UnregisterForTrackedStatsEvents, UnregisterForAllLOSEvents, RemoveAllInventoryEventFilters, RemoveElement: SYMBOLS(tesv-2013-map)
// The RemoveElement body reconstructs the set template code; only UnregisterForAllEvents is compared.
// HandleRegistrationSet::Entry, handle, next, Contains, freeCount, previous, HandleRegistrationSet::Table, table, Table::Contains: GUESS(low)
// allocationContext_tls_0x768, ScriptMemoryScope, previous, key, events, hash, unknown fields: GUESS(low)
// registeredStatsEventsLock, registeredStatsEvents, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// registeredSleepEventsLock, registeredSleepEvents, InventoryEventFilterMapLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateList, RemoveRegistration, HandleRemoval, removal, removed: GUESS(low)
// InventoryEventFilterMap, inventoryEventFilters, ScriptRegistrationRegistry, registrationRegistry, Remove: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map)
// owningThread, lockCount, lock, mutex: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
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

extern __declspec(thread) std::uint32_t allocationContext_tls_0x768;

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

    // noinline: out-of-line calls to this member in the pinned image
    __declspec(noinline) bool RemoveElement(const VMHandle& handle)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(&hash, handle);
        if (!table.entries) {
            return false;
        }

        Entry* entry = &table.entries[hash & (table.capacity - 1)];
        if (!entry->next) {
            return false;
        }

        Entry* previous = nullptr;
        while (entry->handle != handle) {
            previous = entry;
            entry = entry->next;
            if (entry == table.sentinel) {
                return false;
            }
        }

        Entry* const next = entry->next;
        if (next == table.sentinel) {
            if (previous) {
                previous->next = next;
            }
            entry->next = nullptr;
        } else {
            entry->next = nullptr;
            *entry = *next;
            next->next = nullptr;
        }
        ++table.freeCount;
        return true;
    }

private:
    std::uint64_t unknown00;  // 00
    Table table;              // 08
};

struct HandleRemoval
{
    VMHandle handle;  // 00
    bool removed;     // 08
};

class UpdateList
{
public:
    void RemoveRegistration(HandleRemoval& removal) noexcept;

private:
    std::uint8_t unknown000[0x18];
};

class InventoryEventFilterMap
{
public:
    bool Remove(const VMHandle& handle);
};

class ScriptRegistrationRegistry
{
public:
    void Remove(VMHandle handle);
};

extern ScriptRegistrationRegistry* registrationRegistry;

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
