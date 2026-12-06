// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// SimpleAnimationGraphManagerLoadingTask::sub_1404F1920: CRASHLOGGER_PDB(59818@2026.10.24)
// Function554b40, Function0fc2e10, g_Scheduler554b40, Scheduler554b40, state, a_task, a_flag: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class SimpleAnimationGraphManagerLoadingTask;

class Scheduler554b40
{
public:
    void Function0fc2e10(SimpleAnimationGraphManagerLoadingTask* a_task, std::uint32_t a_flag);
};

extern Scheduler554b40* g_Scheduler554b40;

class SimpleAnimationGraphManagerLoadingTask
{
public:
    void Function554b40();

    std::uint8_t unk00[0x2C8];  // 00
    long         state;         // 2C8
};
