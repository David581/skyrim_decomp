// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::frozenLock, SkyrimVM::isFrozen, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::IsCompletelyFrozen, unk000, unk218: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, lock: GUESS(low)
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

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* lock) : lock(lock) { lock->Lock(); }
    ~SpinLockGuard() { if (lock) { lock->Unlock(); } }

private:
    BSSpinLock* lock;
};

// BSScript::IVirtualMachine, Update, UpdateTasklets, SetOverstressed, IsCompletelyFrozen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03: GUESS(low)
namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                       // 00
        virtual void Slot01() = 0;                         // 01
        virtual void Slot02() = 0;                         // 02
        virtual void Slot03() = 0;                         // 03
        virtual void Update(float budget) = 0;             // 04
        virtual void UpdateTasklets(float budget) = 0;     // 05
        virtual void SetOverstressed(bool value) = 0;       // 06
        virtual bool IsCompletelyFrozen() const = 0;       // 07
    };
}

class SkyrimVM
{
public:
    bool IsCompletelyFrozen() const;

private:
    std::uint8_t unk000[0x210];
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x470];
    mutable BSSpinLock frozenLock;  // 688
    bool isFrozen;                 // 690
};
