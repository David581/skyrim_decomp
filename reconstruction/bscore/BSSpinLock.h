// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original declarations; the unlock form is the one in skyrim_shared/world/TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, a_pauses: GUESS(low) STANDIN
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the import at RVA 0x17c8440
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
// Include this header instead of declaring the class again in a unit. A unit that also declares
// GetCurrentThreadId must use the same unsigned long return type.
class BSSpinLock {
public:
    // The callee is at RVA 0x1b4d80. The noexcept is inferred, not recovered source. In three
    // local compares the candidate's exception tables differ from the target's without it. The
    // accepted units that declare a plain Lock compile to the same code and exception sections
    // with either form. The integer parameter is the community form; the Fallout 4 PDB declares
    // a name string there, and a zero argument compiles to the same bytes in the compared caller.
    void Lock(std::uint32_t a_pauses = 0) noexcept;

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");
