// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsCloserToAThanB: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::IsCloserToAThanB
// RefObj33f630, ConsoleLog33f630: STANDIN GUESS(low)
// GetDistance, Print, g_consoleShowOutput33f630, g_consoleLog33f630, g_fmt33f630: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj33f630
{
    float GetDistance(RefObj33f630* other, bool a2, bool a3);
};

struct ConsoleLog33f630
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput33f630;
extern ConsoleLog33f630*       g_consoleLog33f630;
extern const char              g_fmt33f630[];

// Compares distances from ref to refA and refB, sets result to 1.0 when closer to A, and logs the result.
bool IsCloserToAThanB(RefObj33f630* ref, RefObj33f630* refA, RefObj33f630* refB, double& result);  // compared: 0x33f630
