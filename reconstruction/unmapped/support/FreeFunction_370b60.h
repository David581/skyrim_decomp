// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// handler_ToggleMovement: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ToggleMovement
// ProcessMgr370b60, ConsoleLog370b60: STANDIN GUESS(low)
// ToggleMovement, Print, g_processMgr370b60, g_consoleLog370b60, g_consoleShowOutput370b60, g_strA370b60, g_strB370b60, g_fmt370b60, unk00, movementFlag: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcessMgr370b60
{
    void ToggleMovement();

    std::uint8_t unk00[0x1E5];
    bool         movementFlag;
};
static_assert(offsetof(ProcessMgr370b60, movementFlag) == 0x1E5, "movementFlag sits at 0x1E5");

struct ConsoleLog370b60
{
    void Print(const char* fmt, ...);
};

extern ProcessMgr370b60*       g_processMgr370b60;
extern ConsoleLog370b60*       g_consoleLog370b60;
extern __declspec(thread) bool g_consoleShowOutput370b60;
extern const char             g_strA370b60[];
extern const char             g_strB370b60[];
extern const char             g_fmt370b60[];

// Toggles actor movement processing and prints the updated status when console output is active.
bool handler_ToggleMovement();  // compared: 0x370b60
