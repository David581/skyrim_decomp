// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetRelativeAngle: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::GetRelativeAngle
// RefObj3305c0, ConsoleLog3305c0: STANDIN GUESS(low)
// NormalizeAngle3305c0, Print, g_radToDeg3305c0, g_consoleShowOutput3305c0, g_consoleLog3305c0, g_fmt3305c0, unk00, angleX, angleY, angleZ: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj3305c0
{
    std::uint8_t unk00[0x48];
    float        angleX;
    float        angleY;
    float        angleZ;
};
static_assert(offsetof(RefObj3305c0, angleX) == 0x48, "angleX sits at 0x48");
static_assert(offsetof(RefObj3305c0, angleY) == 0x4C, "angleY sits at 0x4C");
static_assert(offsetof(RefObj3305c0, angleZ) == 0x50, "angleZ sits at 0x50");

struct ConsoleLog3305c0
{
    void Print(const char* fmt, ...);
};

extern const float             g_radToDeg3305c0;
extern __declspec(thread) bool g_consoleShowOutput3305c0;
extern ConsoleLog3305c0*       g_consoleLog3305c0;
extern const char              g_fmt3305c0[];

float NormalizeAngle3305c0(float radians);

// Computes the relative angle along the selected axis in degrees and logs it if console output is enabled.
bool GetRelativeAngle(RefObj3305c0* ref, RefObj3305c0* target, char axis, double& result);  // compared: 0x3305c0
