// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction.
// Adapted bodies: BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// userLogMapLock, userLogMap, SkyrimScript::Logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// SpinLockGuard, WriteUserLog, WriteLine, UserLogMap, UserLogEntry, Find, HashLogName, name, logger, next, capacity, freeCount, sentinel, entries: GUESS(low)
// UserLogMap::unk00, UserLogMap::unk08, UserLogMap::unk14, UserLogMap::unk20: GUESS(low); not used here, the types are guesses
// SkyrimVM::renderSafeQueueLock, SkyrimVM::renderSafeQueueToReadFrom, SkyrimVM::renderSafeQueueToWriteTo, SkyrimVM::postRenderQueueLock, SkyrimVM::postRenderQueueToReadFrom, SkyrimVM::postRenderQueueToWriteTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVMState_9dad40, VMLock_9dad40, VMFunctorQueue_9dad40: from SkyrimVMState_9dad40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SkyrimVMState_9dad40.h"

#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock. The merged bscore/BSSpinLock.h declares Lock without noexcept, which adds an unwind state here.
class BSSpinLock
{
public:
    // noexcept: the merged unit SkyrimVM_9d7450 declares the same function noexcept; a spin lock acquire only spins and yields
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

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
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

namespace SkyrimScript
{
    class Logger
    {
    public:
        void WriteLine(const char* a_message, std::uint32_t a_severity);
    };
}

struct UserLogEntry
{
    const char* name;             // 00
    SkyrimScript::Logger* logger; // 08
    UserLogEntry* next;           // 10
};

struct UserLogMap
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t capacity;         // 0C
    std::uint32_t freeCount;        // 10
    std::uint32_t unk14;  // 14
    UserLogEntry* sentinel;         // 18
    std::uint64_t unk20;  // 20
    UserLogEntry* entries;          // 28

    UserLogEntry* Find(const char* const& a_name) const;
};

// Computes the hash of a log name.
void HashLogName(std::uint32_t& a_hash, const char* a_name);

class SkyrimVM : public SkyrimVMState_9dad40
{
public:
    bool WriteUserLog(const char* const& a_name, const char* a_message, std::uint32_t a_severity);

private:
    VMLock_9dad40 renderSafeQueueLock;  // 88D8
    VMFunctorQueue_9dad40* renderSafeQueueToReadFrom;  // 88E0
    VMFunctorQueue_9dad40* renderSafeQueueToWriteTo;  // 88E8
    VMLock_9dad40 postRenderQueueLock;  // 88F0
    VMFunctorQueue_9dad40* postRenderQueueToReadFrom;  // 88F8
    VMFunctorQueue_9dad40* postRenderQueueToWriteTo;  // 8900
    BSSpinLock userLogMapLock;      // 8908
    UserLogMap userLogMap;          // 8910
};
