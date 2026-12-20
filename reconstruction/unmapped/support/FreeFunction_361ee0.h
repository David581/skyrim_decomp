// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetObjectiveFailed: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::GetObjectiveFailed
// QuestObjective361ee0, Quest361ee0, ConsoleLog361ee0: STANDIN GUESS(low)
// ParseParameters361ee0, GetObjective, Print, g_consoleShowOutput361ee0, g_consoleLog361ee0, g_fmt361ee0, unk00, state: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct QuestObjective361ee0
{
    std::uint8_t unk00[0x1F];
    std::uint8_t state;
};
static_assert(offsetof(QuestObjective361ee0, state) == 0x1F, "state sits at 0x1F");

struct Quest361ee0
{
    QuestObjective361ee0* GetObjective(std::uint32_t index);
};

struct ConsoleLog361ee0
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput361ee0;
extern ConsoleLog361ee0*       g_consoleLog361ee0;
extern const char              g_fmt361ee0[];

bool ParseParameters361ee0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Checks whether the specified quest objective is in a failed state and logs the result when console output is active.
bool GetObjectiveFailed(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x361ee0
