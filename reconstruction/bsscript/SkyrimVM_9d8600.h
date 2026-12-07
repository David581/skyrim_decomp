// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, BSSpinLock, frozenLock, isFrozen, QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, renderSafeQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, postRenderQueueLock, postRenderQueueToReadFrom, postRenderQueueToWriteTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, DelayFunctorQueue, PumpFunctorQueues, UpdateScripts, ProcessFunctorQueue, ReadFrozenState, g_ticksPerSecond, g_secondsPerTick, g_defaultFunctorBudget, g_functorBudgetMultiplier, g_scriptUpdateMultiplier: GUESS(low)
#pragma once

#include <cstdint>

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts);

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class DelayFunctorQueue;
std::int64_t QueryPerformanceCounterTicks();
extern float g_ticksPerSecond;
extern float g_secondsPerTick;
extern float g_defaultFunctorBudget;
extern const float g_functorBudgetMultiplier;
extern const float g_scriptUpdateMultiplier;

class SkyrimVM
{
public:
    void PumpFunctorQueues(float a_duration);

private:
    void UpdateScripts(float a_budget);
    void ProcessFunctorQueue(DelayFunctorQueue*& a_readQueue, DelayFunctorQueue*& a_writeQueue,
        BSSpinLock& a_lock, float a_budget);
    bool ReadFrozenState() const;

    std::uint8_t unk0000[0x688];                       // 0000
    mutable BSSpinLock frozenLock;                     // 0688
    bool isFrozen;                                     // 0690
    std::uint8_t unk0691[0x88D8 - 0x691];              // 0691
    BSSpinLock renderSafeQueueLock;                    // 88D8
    DelayFunctorQueue* renderSafeQueueToReadFrom;      // 88E0
    DelayFunctorQueue* renderSafeQueueToWriteTo;       // 88E8
    BSSpinLock postRenderQueueLock;                    // 88F0
    DelayFunctorQueue* postRenderQueueToReadFrom;      // 88F8
    DelayFunctorQueue* postRenderQueueToWriteTo;       // 8900
};
