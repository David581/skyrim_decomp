// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTaskletManager: EXE_RTTI
// BSTaskletManager::Functionec3c00, TaskletWorker, TaskletWorker::Wake, g_taskletWorkerCountA, g_taskletWorkersA: GUESS(low)
#pragma once

#include <cstdint>

class TaskletWorker
{
public:
    virtual ~TaskletWorker();
    virtual void Wake();
};

extern std::int32_t   g_taskletWorkerCountA;
extern TaskletWorker* g_taskletWorkersA[16];

class BSTaskletManager
{
public:
    static void Functionec3c00();
};
