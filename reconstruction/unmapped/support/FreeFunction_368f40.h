// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// handler_GetBribeAmount: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::GetBribeAmount
// Actor368f40, ConsoleLog368f40: STANDIN GUESS(low)
// GetBribeAmount, GetDisplayName, PrintLine, g_consoleShowOutput368f40, g_consoleLog368f40, g_fmt368f40, unk00, formType: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor368f40
{
    std::uint32_t GetBribeAmount();
    const char*   GetDisplayName();

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor368f40, formType) == 0x1A, "formType sits at 0x1A");

struct ConsoleLog368f40
{
    void PrintLine(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput368f40;
extern ConsoleLog368f40*       g_consoleLog368f40;
extern const char              g_fmt368f40[];

// Computes the target actor's bribe amount, writes it to result, and logs it if console output is active.
bool handler_GetBribeAmount(
    const void*    paramInfo,
    void*          scriptData,
    Actor368f40*   thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x368f40
