// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::RegisterForSingleLOSLost, g_memoryContext_tls_0x768, AutoMemContext::previous, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedLOSEventCheckLock: CRASHLOGGER_PDB(59818@2026.10.24)
// FormID, VMHandle, LOSEventType, kGain, kLost, kBoth, BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::QueueLOSEvent: GUESS(low)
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
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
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
using FormID = std::uint32_t;

enum class LOSEventType { kGain, kLost, kBoth };

class SkyrimVM
{
public:
    void RegisterForSingleLOSLost(VMHandle handle, FormID viewer, FormID target);

    std::uint8_t unknown000[0x700];
    BSSpinLock queuedLOSEventCheckLock;  // 700

private:
    void QueueLOSEvent(VMHandle handle, FormID viewer, FormID target, LOSEventType type);
};
