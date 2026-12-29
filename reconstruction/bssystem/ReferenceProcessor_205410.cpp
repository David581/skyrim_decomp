// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the tasks follows ReferenceProcessor_205510::QueueWaitingTasks of the merged bssystem/ReferenceProcessor_205510.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x205410 ReferenceProcessor_205410::EndHold
// CI hash: 0x205410 ?EndHold@ReferenceProcessor_205410@@QEAAXXZ
// Adapted bodies: ReferenceProcessor_205410::EndHold, from ReferenceProcessor_205510::QueueWaitingTasks in bssystem/ReferenceProcessor_205510.cpp (MIT)
#include "ReferenceProcessor_205410.h"

// Takes one from the count. When none is left, every task that is not queued yet goes to the manager of the load tasks,
// under the lock of the list. The loop is written out again because QueueWaitingTasks, which has it too, has its body in
// the .cpp of the merged ReferenceProcessor_205510.
void ReferenceProcessor_205410::EndHold()
{
    // atomic: the count is shared across threads
    if (_InterlockedDecrement(&holds) == 0) {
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
}
