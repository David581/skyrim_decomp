// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::SetGlobalTimeMultiplier
// TimeMgr360750, ConsoleLog360750: STANDIN GUESS(low)
// SetMultiplier, Print, ParseParameters360750, g_minMult360750, g_timeMgr360750, g_consoleShowOutput360750, g_consoleLog360750, g_fmt360750: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct TimeMgr360750
{
    void SetMultiplier(float mult, bool immediate);
};

struct ConsoleLog360750
{
    void Print(const char* fmt, ...);
};

extern const float             g_minMult360750;
extern TimeMgr360750           g_timeMgr360750;
extern __declspec(thread) bool g_consoleShowOutput360750;
extern ConsoleLog360750*       g_consoleLog360750;
extern const char              g_fmt360750[];

bool ParseParameters360750(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a global time multiplier, clamps it to the minimum floor, applies it, and logs it when console output is active.
bool SetGlobalTimeMultiplier(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x360750
