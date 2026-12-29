// Source exposure: mixed (the pinned image listing; community declarations, sibling declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPackedTaskArg, uiValue, fValue, bValue, pValue, BSPackedTask, uiType, kArgs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header bscore/TaskQueueInterface_668030.h
// PackedTaskQueue, Slot01 to Slot03, TryPop, RunNext, unk08, count, unk34, runTask, a_task, g_queueLock3242688: GUESS(low); the lock is named as in bscore/TaskQueueInterface_66bfc0.h
// ThreadBitScope, wasSet: GUESS(low); as in the merged unit unmapped/support/FreeFunction_6e54d0.h, here with its two functions out of line
// TaskQueueInterface, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTEventSource_cf2b60.h"
#include "bsmain/TaskQueueInterface_65b1f0.h"

// One packed argument; every argument takes eight bytes.
union BSPackedTaskArg
{
    std::uint32_t uiValue;
    float         fValue;
    bool          bValue;
    void*         pValue;
};

// One queued call with its arguments.
struct BSPackedTask
{
    std::uint32_t   uiType;     // 00
    BSPackedTaskArg kArgs[15];  // 08
};
static_assert(sizeof(BSPackedTask) == 0x80, "BSPackedTask size");

// A queue of packed tasks with the function that carries them out.
class PackedTaskQueue
{
public:
    virtual ~PackedTaskQueue();                 // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual bool TryPop(BSPackedTask* a_task);  // 04

    // Carries out the next task; false when there is none.
    bool RunNext(BSPackedTask* a_task)
    {
        if (count > 0 && TryPop(a_task)) {
            runTask(a_task);
            return true;
        }
        return false;
    }

    std::uint8_t unk08[0x28];  // 08
    // volatile: other threads add tasks while this one empties the queue
    volatile std::int32_t count;                 // 30
    std::uint32_t         unk34;                 // 34
    void (*runTask)(BSPackedTask* a_task);       // 38
};
static_assert(offsetof(PackedTaskQueue, runTask) == 0x38, "PackedTaskQueue::runTask offset");

// Keeps the bit of the calling thread set in a shared mask for one scope.
class ThreadBitScope
{
public:
    ThreadBitScope();   // callee at 0x6e4b60
    ~ThreadBitScope();  // callee at 0x6e4c00

    bool wasSet;  // 00
};

extern BSSpinLock g_queueLock3242688;  // data at 0x3242688
