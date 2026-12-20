// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// handler_ToggleAnimations: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ToggleAnimations
// ProcessMgr370bd0, ConsoleLog370bd0: STANDIN GUESS(low)
// ToggleAnimations, Print, g_processMgr370bd0, g_consoleLog370bd0, g_consoleShowOutput370bd0, g_strA370bd0, g_strB370bd0, g_fmt370bd0, unk00, animationsFlag: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcessMgr370bd0
{
    void ToggleAnimations();

    std::uint8_t unk00[0x1E6];
    bool         animationsFlag;
};
static_assert(offsetof(ProcessMgr370bd0, animationsFlag) == 0x1E6, "animationsFlag sits at 0x1E6");

struct ConsoleLog370bd0
{
    void Print(const char* fmt, ...);
};

extern ProcessMgr370bd0*       g_processMgr370bd0;
extern ConsoleLog370bd0*       g_consoleLog370bd0;
extern __declspec(thread) bool g_consoleShowOutput370bd0;
extern const char             g_strA370bd0[];
extern const char             g_strB370bd0[];
extern const char             g_fmt370bd0[];

// Toggles actor animation processing and prints the updated status when console output is active.
bool handler_ToggleAnimations();  // compared: 0x370bd0
