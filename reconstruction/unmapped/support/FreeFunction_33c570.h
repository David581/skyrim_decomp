// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetIsHastyLandRequest: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::GetIsHastyLandRequest
// Actor33c570, ConsoleLog33c570: STANDIN GUESS(low)
// GetHastyLandRequest, GetDisplayName, Print, g_consoleShowOutput33c570, g_consoleLog33c570, g_fmtTrue33c570, g_fmtFalse33c570, unk00, formType: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor33c570
{
    std::int32_t GetHastyLandRequest();
    const char*  GetDisplayName();

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor33c570, formType) == 0x1A, "formType sits at 0x1A");

struct ConsoleLog33c570
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput33c570;
extern ConsoleLog33c570*       g_consoleLog33c570;
extern const char              g_fmtTrue33c570[];
extern const char              g_fmtFalse33c570[];

// Evaluates whether the actor has a hasty landing request and logs the result if console output is enabled.
bool GetIsHastyLandRequest(Actor33c570* ref, void* param1, void* param2, double& result);  // compared: 0x33c570
