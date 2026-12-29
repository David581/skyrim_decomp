// Source exposure: mixed (the pinned image listing; community declarations, sibling declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x667130 TaskQueueInterface::Function667130
// CI hash: 0x667130 ?Function667130@TaskQueueInterface@@QEAAXXZ
// Adapted bodies: none
#include "TaskQueueInterface_667130.h"

// Lets new tasks go to the other queue, then carries out what waits in the main one.
void TaskQueueInterface::Function667130()
{
    ThreadBitScope scope;
    {
        BSSpinLockGuard lock(g_queueLock3242688);
        activeQueue = otherQueue;
    }
    PackedTaskQueue* const queue = mainQueue;
    BSPackedTask           task;
    while (queue->RunNext(&task)) {
    }
}
