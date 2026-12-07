// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::UnregisterForSleep, g_memoryContext_tls_0x768, AutoMemContext::previous, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// CRC32Calculator, CRC32Calculator::SizeOf64, SkyrimVM::registeredSleepEvents, SkyrimVM::registeredSleepEventsLock, BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMHandle, VMTypeID, BSScript::IObjectHandlePolicy and its virtual declarations, SkyrimScript::HandlePolicy, SkyrimVM::handlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleSet and its table, fields and helpers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the last acquisition atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop just one level of recursive ownership.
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

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

class HandleSet
{
public:
    struct Entry
    {
        VMHandle key;  // 00
        Entry* next;   // 08
    };

    struct Table
    {
        bool Contains(VMHandle key) const
        {
            std::uint32_t hash;
            CRC32Calculator::SizeOf64(hash, key);
            if (entries) {
                const auto* entry = &entries[(capacity - 1) & hash];
                if (entry->next) {
                    do {
                        if (entry->key == key) {
                            return true;
                        }
                        entry = entry->next;
                    } while (entry != sentinel);
                }
            }
            return false;
        }

        void Insert(const VMHandle& key, const VMHandle& value, Entry*& inserted);

        std::uint8_t unknown00[4];  // 00
        std::uint32_t capacity;     // 04
        std::uint8_t unknown08[8];  // 08
        Entry* sentinel;            // 10
        std::uint8_t unknown18[8];  // 18
        Entry* entries;             // 20
    };

    void Erase(const VMHandle& key);

    std::uint8_t unknown00[8];  // 00
    Table table;                // 08
};

class SkyrimVM
{
public:
    void UnregisterForSleep(VMHandle handle);

    std::uint8_t unknown000[0x338];                 // 000
    SkyrimScript::HandlePolicy handlePolicy;       // 338
    std::uint8_t unknown3A8[0x3BC];  // 3A8
    BSSpinLock registeredSleepEventsLock;  // 764
    std::uint8_t unknown76C[4];  // 76C
    HandleSet registeredSleepEvents;  // 770
};
