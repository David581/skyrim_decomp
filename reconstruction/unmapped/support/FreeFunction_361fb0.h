// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetObjectiveCompleted: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::GetObjectiveCompleted
// QuestObjective361fb0, Quest361fb0, ConsoleLog361fb0: STANDIN GUESS(low)
// ParseParameters361fb0, GetObjective, Print, g_consoleShowOutput361fb0, g_consoleLog361fb0, g_fmt361fb0, unk00, state: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct QuestObjective361fb0
{
    std::uint8_t unk00[0x1F];
    std::uint8_t state;
};
static_assert(offsetof(QuestObjective361fb0, state) == 0x1F, "state sits at 0x1F");

struct Quest361fb0
{
    QuestObjective361fb0* GetObjective(std::uint32_t index);
};

struct ConsoleLog361fb0
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput361fb0;
extern ConsoleLog361fb0*       g_consoleLog361fb0;
extern const char              g_fmt361fb0[];

bool ParseParameters361fb0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Checks whether the specified quest objective is in a completed state and logs the result when console output is active.
bool GetObjectiveCompleted(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x361fb0
