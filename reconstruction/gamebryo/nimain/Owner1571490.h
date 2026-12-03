// Source exposure: mixed (community headers; the pinned image listing)
// Code origin: the spin-lock release adapted from the community BSSpinLock::Unlock, member offsets checked against the pinned image listing; same code shape as matched 0xefd710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined on a member lock.
// BSSpinLock, BSSpinLock::Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner1571490, Function1571490, pad00, lock: GUESS(low) STANDIN; the owner is unknown, it holds a spin lock at 0x164
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // Releases one hold; the owning thread is cleared when the last hold goes.
    void Unlock()
    {
        _mm_lfence();  // ordering: serialise earlier loads before reading the owner
        const std::uint32_t myThreadID = GetCurrentThreadId();
        if (_owningThread == myThreadID) {
            if (_lockCount == 1) {
                _owningThread = 0;
                _mm_mfence();  // ordering: publish the cleared owner before releasing the count
                // atomic release: other threads spin on this count
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // atomic release: other threads spin on this count
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

    std::uint32_t _owningThread;  // 00
    long          _lockCount;     // 04; a long, as the interlocked intrinsics take it
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class Owner1571490
{
public:
    void Function1571490();

    std::uint8_t pad00[0x164];  // 00
    BSSpinLock   lock;          // 164
};
static_assert(offsetof(Owner1571490, lock) == 0x164, "Owner1571490::lock offset");
