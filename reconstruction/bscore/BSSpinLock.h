// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction; the Unlock body is the form already published in skyrim_shared/world/TESObjectCELL.h (original reconstruction, no external implementation body is copied).
// Adapted bodies: none; the Unlock body is moved from that unit with its labels below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, a_pauses: GUESS(low) STANDIN
// Note: the noexcept on Lock and the fences and interlocked releases in Unlock are inferred, not recovered; each is marked where it is used.
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the kernel32 import.
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
// Include this header instead of declaring the class again in a unit. A unit that also declares
// GetCurrentThreadId must use the same unsigned long return type.
class BSSpinLock {
public:
    // RULE-EXCEPTION: R38, the original treats this call as non-throwing: its callers have no
    // exception cleanup for it. The community headers do not declare it so (labelled above).
    void Lock(std::uint32_t a_pauses = 0) noexcept;

    void Unlock()
    {
        // guess: a load fence so that the owner check sees the latest owner.
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // guess: a full fence so that the cleared owner is visible before the count is released.
                _mm_mfence();
                // guess: the last holder releases the count with an atomic compare and swap.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // guess: a nested holder drops one level of the recursive count atomically.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");
