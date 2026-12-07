// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::QueuePostRenderCall: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::postRenderQueueLock, SkyrimVM::postRenderQueueToWriteTo, SkyrimScript::DelayFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DelayFunctorPtr, DelayFunctorQueue, TryPush, allocationContext_tls_0x768, ScriptMemoryScope, unk000, unkQueue: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, lock: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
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

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* lock) : lock(lock) { lock->Lock(); }
    ~SpinLockGuard() { if (lock) { lock->Unlock(); } }

private:
    BSSpinLock* lock;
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

extern __declspec(thread) std::uint32_t allocationContext_tls_0x768;

class SkyrimVM
{
public:
    bool QueuePostRenderCall(const DelayFunctorPtr& functor);

private:
    std::uint8_t unk000[0x88F0];
    BSSpinLock postRenderQueueLock;            // 88F0
    std::uint8_t unkQueue[8];
    DelayFunctorQueue* postRenderQueueToWriteTo;  // 8900
};
