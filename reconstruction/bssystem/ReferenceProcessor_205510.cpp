// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x205510 ReferenceProcessor_205510::QueueWaitingTasks
// CI hash: 0x205510 ?QueueWaitingTasks@ReferenceProcessor_205510@@QEAAXXZ
// i, stored, task: GUESS(low)
// Adapted bodies: none
#include "ReferenceProcessor_205510.h"

// Hands every task that is not queued yet to the manager of the load tasks, under the lock of the list.
void ReferenceProcessor_205510::QueueWaitingTasks()
{
    lock.Lock(0);
    for (std::uint32_t i = 0; i < tasks.size(); ++i) {
        const TaskPointer_205510& stored = tasks[i];
        const TaskPointer_205510  task(stored);
        if (task->state == Task_205510::kNotQueued) {
            g_ioManager331f570->QueueTask(task.ptr);
        }
    }
    lock.Unlock();
}
