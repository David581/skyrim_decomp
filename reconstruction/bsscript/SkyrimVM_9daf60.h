// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::frozenLock, SkyrimVM::isFrozen: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::IsFrozen, unk000: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, lock, acquiredLock: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0);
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

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* const& acquiredLock) : lock(acquiredLock) { acquiredLock->Lock(); }
    ~SpinLockGuard() { if (lock) { lock->Unlock(); } }

private:
    BSSpinLock* lock;
};

class SkyrimVM
{
public:
    bool IsFrozen() const;

private:
    std::uint8_t unk000[0x688];
    mutable BSSpinLock frozenLock;  // 688
    bool isFrozen;                 // 690
};
