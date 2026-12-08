// Source exposure: mixed (local observations, cited community declarations and CrashLogger PDB names).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h. The origin check also reports the AutoMemContext constructor as similar to the sibling body cited below (CC0-1.0); it was written from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Unlock, BSSpinLock::_owningThread, BSSpinLock::_lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The field names omit the leading underscores, as in the cited reconstruction.
// AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedSpinLock, ScriptRegistryContext, g_currentAllocationContext, previous, lock: GUESS(low)
// GetCurrentThreadId: OBSERVED
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern __declspec(thread) std::uint32_t g_currentAllocationContext;
enum : std::uint32_t { ScriptRegistryContext = 20 };

class AutoMemContext
{
public:
    // Switch allocations to the requested context until this scope ends.
    explicit AutoMemContext(std::uint32_t context) : previous(g_currentAllocationContext)
    {
        g_currentAllocationContext = context;
    }

    // Restore the caller's context.
    ~AutoMemContext()
    {
        g_currentAllocationContext = previous;
    }

private:
    std::uint32_t previous;
};

class BSSpinLock
{
public:
    // Release this thread's recursive acquisition.
    void Unlock()
    {
        // Observe the lock owner before changing its count.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the last acquisition atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop only this recursive acquisition.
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
    // noexcept: The compared caller opens no unwind state for lock acquisition (docs/cookbook-notes/150e330-lock-scope-nothrow-constructor.md).
    explicit ScopedSpinLock(BSSpinLock& value) noexcept;

    // Only release a lock still held by this guard.
    ~ScopedSpinLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};
