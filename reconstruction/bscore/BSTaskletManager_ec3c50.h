// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTaskletManager: EXE_RTTI
// BSTaskletManager::Functionec3c50, TaskletWorker, TaskletWorker::Wake, g_taskletWorkerCountB, g_taskletWorkersB: GUESS(low)
#pragma once

#include <cstdint>

class TaskletWorker
{
public:
    virtual ~TaskletWorker();
    virtual void Wake();
};

extern std::int32_t   g_taskletWorkerCountB;
extern TaskletWorker* g_taskletWorkersB[16];

class BSTaskletManager
{
public:
    static void Functionec3c50();
};
