// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// TESWorldSpace: EXE_RTTI
// TESWorldSpace::BuildMapMarkerList: SYMBOLS(tesv-2013-map)
// BSSpinLock, BSSpinLockGuard, Lock, Unlock, kFastSpinThreshold, _owningThread, _lockCount, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId, Sleep: OBSERVED
// g_unk00, a_markers, a_includeHidden, thread, acquired, spins, attempts, pauseAttempts, lock: GUESS(low)
// Adapted bodies: BSSpinLock::Lock follows the in-tree NiCamera_935fb0 form, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard, treated as adapted: they have the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55, :105 and :110, MIT.
#pragma once

#include "PlayerCharacter_75aec0.h"

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class BSSpinLock
{
public:
    // Re-enter on the owning thread, otherwise wait and publish ownership.
    void Lock(std::uint32_t pauseAttempts)
    {
        std::uint32_t thread = GetCurrentThreadId();
        // Order the ownership test after prior reads.
        _mm_lfence();
        if (_owningThread == thread) {
            // Take another hold for the owning thread.
            _InterlockedIncrement(&_lockCount);
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spins = 0;
            // Acquire atomically only from an unheld count.
            bool acquired = _InterlockedCompareExchange(&_lockCount, 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // Give a contending thread a chance to release.
                    _mm_pause();
                    // Retry atomically before yielding the time slice.
                    acquired = _InterlockedCompareExchange(&_lockCount, 1, 0) == 0;
                } while (!acquired && attempts < pauseAttempts);
                while (!acquired) {
                    if (spins < kFastSpinThreshold) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // Retry atomically after yielding or sleeping.
                    acquired = _InterlockedCompareExchange(&_lockCount, 1, 0) == 0;
                }
                // Order later reads after the contended acquisition.
                _mm_lfence();
            }
            _owningThread = thread;
            // Publish the recorded owner before later stores.
            _mm_sfence();
        }
    }

    // Release one recursive hold, clearing the owner on the final hold.
    void Unlock()
    {
        // Order the ownership test after protected reads.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Clear ownership before releasing the count.
                _mm_mfence();
                // Release the final hold atomically.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Drop only the nested hold.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    enum : std::uint32_t
    {
        kFastSpinThreshold = 10000
    };

    unsigned long _owningThread;
    long _lockCount;
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& lock) : _lock(lock)
    {
        _lock.Lock(0);
    }

    ~BSSpinLockGuard()
    {
        _lock.Unlock();
    }

private:
    BSSpinLock& _lock;
};

extern BSSpinLock g_unk00;

class TESWorldSpace
{
public:
    void BuildMapMarkerList(BSTArray<ObjectRefHandle>& a_markers, bool a_includeHidden);
};

static_assert(offsetof(PlayerCharacter, currentMapMarkers) == 0x508, "current map markers offset");
static_assert(offsetof(PlayerCharacter, cachedWorldSpace) == 0x638, "cached world space offset");
