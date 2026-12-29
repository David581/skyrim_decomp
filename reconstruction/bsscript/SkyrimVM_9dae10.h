// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original declaration view.
// Adapted bodies: BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::QueuePostRenderCall: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::postRenderQueueLock, SkyrimVM::postRenderQueueToWriteTo, SkyrimScript::DelayFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DelayFunctorPtr, DelayFunctorQueue, TryPush, kScriptMemoryContext: GUESS(low)
// SkyrimVM::unk88F8: GUESS(low); not used here, the types are guesses
// SkyrimVM::renderSafeQueueLock, SkyrimVM::renderSafeQueueToReadFrom, SkyrimVM::renderSafeQueueToWriteTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVMState_9dad40, VMLock_9dad40, VMFunctorQueue_9dad40: from SkyrimVMState_9dad40.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "SkyrimVMState_9dad40.h"
#include "bscore/AutoMemContext.h"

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

// SpinLockGuard: GUESS(low)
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

namespace SkyrimScript { class DelayFunctor; }

struct DelayFunctorPtr
{
    SkyrimScript::DelayFunctor* pointer;  // 00
};

class DelayFunctorQueue
{
public:
    virtual ~DelayFunctorQueue();
    virtual bool TryPush(const DelayFunctorPtr& functor) = 0;
};

// The allocation context the script system works in.
enum : std::uint32_t { kScriptMemoryContext = 20 };

class SkyrimVM : public SkyrimVMState_9dad40
{
public:
    bool QueuePostRenderCall(const DelayFunctorPtr& functor);

private:
    VMLock_9dad40 renderSafeQueueLock;  // 88D8
    VMFunctorQueue_9dad40* renderSafeQueueToReadFrom;  // 88E0
    VMFunctorQueue_9dad40* renderSafeQueueToWriteTo;  // 88E8
    BSSpinLock postRenderQueueLock;            // 88F0
    std::uint64_t unk88F8;  // 88F8
    DelayFunctorQueue* postRenderQueueToWriteTo;  // 8900
};
