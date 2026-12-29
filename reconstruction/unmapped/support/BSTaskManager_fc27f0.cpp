// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of the same classes; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the thread classes follow the merged bscore/BSTaskThread_fc2710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc27f0 BSTaskManager::BSTaskManager
// CI hash: 0xfc27f0 ??0BSTaskManager@@QEAA@III@Z
// Adapted bodies: none.
#include "BSTaskManager_fc27f0.h"

#include <string.h>

// Sets up the task map and the counters, then creates and starts the worker threads.
BSTaskManager::BSTaskManager(std::uint32_t a_arg1, std::uint32_t a_threadCount, std::uint32_t a_arg3) :
    TaskMapfc3ce0(a_arg1 + a_threadCount, a_arg3, 12),
    pausedCount(0),
    pauseRequests(0),
    threadCount(a_threadCount),
    unkB8(0)
{
    unkB0 = new std::uint32_t[a_arg3];
    memset(unkB0, 0, a_arg3 * sizeof(std::uint32_t));
    threads = new BSTaskManagerThread*[threadCount];
    for (std::uint32_t i = 0; i < threadCount; ++i) {
        threads[i] = new BSTaskManagerThread(this);
        threads[i]->Functionce40a0(0x8000, gThreadName1a68bf8);
        threads[i]->Functionce4240(i + 5);
        threads[i]->Functionce4260(1);
    }
}
