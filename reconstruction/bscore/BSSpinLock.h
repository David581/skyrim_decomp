// Source exposure: mixed (community headers and the pinned image listing).
// Code origin: adapted; the BSSpinLock declarations and the Unlock body are adapted from the cited community sources.
// Adapted declarations: class BSSpinLock from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSAtomic.h (MIT). The community class is in namespace RE; the namespace is left out here.
// Adapted bodies: BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). Changes: the body is defined inside the class definition, the two interlocked calls cast the address of the lock count to volatile long*, the load fence comes before the thread id read (the community body reads the thread id first), the thread id and interlocked calls are spelled as the Win32 import and the MSVC intrinsics, and the local and member names differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::_owningThread, BSSpinLock::_lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled owningThread and lockCount here, without the leading underscore
// a_pauseAttempts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); shortened to a_pauses here
// Declarations left out: the community BSSpinLock constructor and its kFastSpinThreshold constant.
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
// Include this header instead of declaring the class again in a unit. A unit that also declares
// GetCurrentThreadId must use the same unsigned long return type.
class BSSpinLock {
public:
    void Lock(std::uint32_t a_pauses = 0);

    // Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted body, same branches as the community Unlock
    void Unlock()
    {
        _mm_lfence();  // load fence; the community Unlock issues it after the thread id read, not before
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner, as in the community Unlock
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);  // volatile: the interlocked intrinsics take a volatile long pointer
            } else {
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
        }
    }

    // The community members are _owningThread and _lockCount, both private and volatile.
    // The names here drop the underscore, and the members are public and not volatile.
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");
