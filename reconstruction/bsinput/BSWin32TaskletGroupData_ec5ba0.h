// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from pinned-image observations; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletGroupData, BSWin32TaskletManager, BSWin32TaskletManager::GetSingleton, QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32TaskletGroupData::WaitForCompletion, BSWin32TaskletManager::RunOneTasklet, attachedCount, completedCount, group, blocking, timeLimit, g_tickScale20ccad4, unk00: GUESS(low)
#pragma once

#include <cstdint>

// Ticks of the performance counter.
std::int64_t QueryPerformanceCounterTicks();

// Counter ticks per unit of the time limit the callers pass.
extern float g_tickScale20ccad4;

class BSWin32TaskletGroupData;

class BSWin32TaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();

    // Runs one pending tasklet of the group on the calling thread.
    void RunOneTasklet(BSWin32TaskletGroupData* group, bool blocking);
};

class BSWin32TaskletGroupData
{
public:
    // Helps run the group's tasklets until all are done or the time limit has passed.
    void WaitForCompletion(float timeLimit);

    std::uint8_t unk00[0x48];
    // 48
    std::uint32_t attachedCount;
    // 4C
    std::uint32_t completedCount;
};
static_assert(0x50 == sizeof(BSWin32TaskletGroupData), "tasklet group size");
