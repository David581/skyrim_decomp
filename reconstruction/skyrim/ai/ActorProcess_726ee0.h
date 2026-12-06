// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, ActiveEffect, MiddleHighProcessData: EXE_RTTI
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLockGuard, commandedActors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::ForgetCommandedEffect726ee0, CommandedActorEntry726ee0, CommandedActorArray726ee0, g_commandedActorsLock32442a0, actorHandle, pad04, effect, entries, capacity, pad0C, size, pad14, begin, end, owner, count, pauseCount, guarded, gap00, gap000, entry: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// Adapted bodies: none known. The header's array begin and end follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (BSTArray::begin), include/RE/B/BSTArray.h:493 (BSTArray::end) (MIT); the header's BSSpinLockGuard constructor and destructor follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 (BSSpinLockGuard::BSSpinLockGuard), src/RE/B/BSAtomic.cpp:110 (BSSpinLockGuard::~BSSpinLockGuard) (MIT); those bodies were not opened. The header's BSSpinLock::Unlock follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (MIT); that body was not opened.
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class ActiveEffect;

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseCount = 0);

    void Unlock()
    {
        // load fence: earlier guarded reads finish before the owner test
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // full fence: the cleared owner is visible before the release
                _mm_mfence();
                // last hold: drop the count from one to zero atomically
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // nested hold: give back one level atomically
                _InterlockedDecrement(&count);
            }
        }
    }

    // 0x0
    unsigned long owner;
    // 0x4
    long count;
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& lock) : guarded(lock) { guarded.Lock(); }
    ~BSSpinLockGuard() { guarded.Unlock(); }

    BSSpinLock& guarded;
};

extern BSSpinLock g_commandedActorsLock32442a0;

struct CommandedActorEntry726ee0
{
    std::uint32_t actorHandle;
    std::uint32_t pad04;
    // 0x08
    ActiveEffect* effect;
};

struct CommandedActorArray726ee0
{
    CommandedActorEntry726ee0* begin() { return size ? entries : nullptr; }
    CommandedActorEntry726ee0* end() { return size ? entries + size : nullptr; }

    CommandedActorEntry726ee0* entries;
    // 0x08
    std::uint32_t capacity;
    std::uint32_t pad0C;
    // 0x10
    std::uint32_t size;
    std::uint32_t pad14;
};

struct MiddleHighProcessData
{
    std::uint8_t gap000[0x100];
    // 0x100
    CommandedActorArray726ee0 commandedActors;
};

class ActorProcess
{
public:
    // Drops a finished effect from every actor this process commands.
    void ForgetCommandedEffect726ee0(ActiveEffect* effect);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
