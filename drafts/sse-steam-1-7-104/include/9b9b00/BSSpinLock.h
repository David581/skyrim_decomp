// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: BSSpinLock::Unlock and the BSAutoLock form follow reconstruction/bsscript/SkyrimVM_9da5f0.h. The origin check also reports a BSSpinLock::Unlock similarity to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::_owningThread, BSSpinLock::_lockCount: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map); reference constructor and owner form in the repository base.
// unk00: GUESS(low) STANDIN; (guard member spelling not recovered).
// GetCurrentThreadId: OBSERVED
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts);

    // Release this thread's recursive acquisition.
    void Unlock()
    {
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;
    long _lockCount;
};

template <class Mutex>
struct BSAutoLockDefaultPolicy
{
    static void Lock(Mutex& mutex) { mutex.Lock(0); }
    static void Unlock(Mutex& mutex) { mutex.Unlock(); }
};

template <class Mutex, template <class> class Policy = BSAutoLockDefaultPolicy>
class BSAutoLock
{
public:
    explicit BSAutoLock(Mutex& mutex) : unk00(&mutex) { Policy<Mutex>::Lock(*unk00); }
    ~BSAutoLock()
    {
        if (unk00) {
            Policy<Mutex>::Unlock(*unk00);
        }
    }

private:
    Mutex* unk00;
};
