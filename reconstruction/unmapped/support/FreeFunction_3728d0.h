// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetTargetFalloff: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::SetTargetFalloff
// FalloffParams3728d0, ConsoleLog3728d0: STANDIN GUESS(low)
// ParseParameters3728d0, Print, g_defaultFalloff3728d0, g_consoleLog3728d0, g_consoleShowOutput3728d0, g_msgNoTarget3728d0, p0, p1, p2, p3: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FalloffParams3728d0
{
    float p0;
    float p1;
    float p2;
    float p3;
};
static_assert(sizeof(FalloffParams3728d0) == 0x10, "FalloffParams3728d0 has size 0x10");

struct ConsoleLog3728d0
{
    void Print(const char* fmt, ...);
};

extern FalloffParams3728d0     g_defaultFalloff3728d0;
extern ConsoleLog3728d0*       g_consoleLog3728d0;
extern __declspec(thread) bool g_consoleShowOutput3728d0;
extern const char              g_msgNoTarget3728d0[];

bool ParseParameters3728d0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses four falloff parameters when a target reference is selected, or prints a message if none is selected.
bool SetTargetFalloff(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x3728d0
