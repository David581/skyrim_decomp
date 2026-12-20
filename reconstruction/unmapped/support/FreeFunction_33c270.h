// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetIsFlying: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::GetIsFlying
// Actor33c270, ConsoleLog33c270: STANDIN GUESS(low)
// GetActorName, PrintLine, g_consoleShowOutput33c270, g_log33c270, g_msgTrue33c270, g_msgFalse33c270, unk00, formType, unk1B, flyingState: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor33c270
{
    const char* GetActorName();

    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0xAD];
    std::uint32_t flyingState;
};
static_assert(offsetof(Actor33c270, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor33c270, flyingState) == 0xC8, "flyingState sits at 0xC8");

struct ConsoleLog33c270
{
    void PrintLine(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput33c270;
extern ConsoleLog33c270*       g_log33c270;
extern const char              g_msgTrue33c270[];
extern const char              g_msgFalse33c270[];

// Evaluates whether the actor is currently in a flying movement state and logs the result if console output is enabled.
bool GetIsFlying(Actor33c270* ref, void* param1, void* param2, double& result);  // compared: 0x33c270
