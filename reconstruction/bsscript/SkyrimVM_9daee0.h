// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::frozenLock, SkyrimVM::isFrozen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::SetFrozen, BSAutoLock, held, unk000, unk691: GUESS(low)
// GetCurrentThreadId: OBSERVED; kernel32 import called by the target
// Adapted bodies: none known. The origin check reports BSSpinLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. The nullable guard follows the merged unit reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
// BSSpinLock::Unlock resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: the compared exception data opens no unwind state around the acquire, so the call cannot throw; a spin lock acquire only spins and yields (declared the same way in the merged SkyrimVM_9d7450 and SkyrimVM_9d8910 units).
    void Lock(std::uint32_t pauseCount = 0) noexcept;

    void Unlock()
    {
        // read the owner only after the lock was taken
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // the owner reset is visible before the count drops
                _mm_mfence();
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // drop the last hold atomically
            } else {
                _InterlockedDecrement(&_lockCount);  // nested holds remain taken
            }
        }
    }

    std::uint32_t _owningThread;
    long          _lockCount;
};

template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& lockToHold) : held(&lockToHold) { held->Lock(); }
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;
};

class SkyrimVM
{
public:
    // Sets the frozen flag while holding its lock.
    void SetFrozen(bool frozen);  // compared: 0x9daee0

    std::uint8_t unk000[0x688];
    // 688
    BSSpinLock   frozenLock;
    // 690
    bool         isFrozen;
    std::uint8_t unk691[0x3];
};
static_assert(offsetof(SkyrimVM, frozenLock) == 0x688, "the frozen flag's lock sits at 0x688");
static_assert(offsetof(SkyrimVM, isFrozen) == 0x690, "the frozen flag follows its lock");
