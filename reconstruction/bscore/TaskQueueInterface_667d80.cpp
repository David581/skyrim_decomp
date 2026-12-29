// Source exposure: mixed (community headers and CrashLogger PDB names, partly through the included merged headers; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged unit bscore/TaskQueueInterface_667e60.
// Adapted bodies: TaskQueueInterface::Function667d80, from the similar TaskQueueInterface::Function667e60 in bscore/TaskQueueInterface_667e60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x667d80 TaskQueueInterface::Function667d80
// CI hash: 0x667d80 ?Function667d80@TaskQueueInterface@@QEAAXPEAVTESObjectREFR@@AEBVHitData@@@Z
#include "TaskQueueInterface_667d80.h"

#include <intrin.h>

#include "bscore/AutoMemContext.h"

// Queues a copy of a hit for an object; the task keeps the object alive.
void TaskQueueInterface::Function667d80(TESObjectREFR* a_target, const HitData& a_hit)
{
    AutoMemContext context(kTaskQueueMemory);
    HitTask667d80 task;
    task.taskType = kHitTask;
    task.target = a_target;
    if (a_target) {
        // The count is shared between threads.
        _InterlockedIncrement(&a_target->refCount);
    }
    task.hit = new CountedHitData(a_hit);
    QueueTask(&task);
}
