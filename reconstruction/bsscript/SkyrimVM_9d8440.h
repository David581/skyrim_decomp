// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, renderSafeQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, DelayFunctorQueue, DrainRenderSafeQueue, QueryFrozenState, ProcessFunctorQueue, g_queueTimeBudget, g_queueBudgetScale: GUESS(low)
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
extern float g_queueTimeBudget;
extern const float g_queueBudgetScale;

class SkyrimVM
{
public:
    void DrainRenderSafeQueue(float a_budget);

private:
    bool QueryFrozenState() const;
    void ProcessFunctorQueue(DelayFunctorQueue*& a_readQueue, DelayFunctorQueue*& a_writeQueue,
        BSSpinLock& a_lock, float a_budget);

    std::uint8_t unk0000[0x88d8];                       // 0000
    BSSpinLock renderSafeQueueLock;                          // 88D8
    DelayFunctorQueue* renderSafeQueueToReadFrom;          // 88E0
    DelayFunctorQueue* renderSafeQueueToWriteTo;         // 88E8
};
