// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ToggleWireframe: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::ToggleWireframe
// RendererState36e7d0, ConsoleLog36e7d0: STANDIN GUESS(low)
// Print, g_rendererState36e7d0, g_consoleLog36e7d0, g_consoleShowOutput36e7d0, g_strModeB36e7d0, g_strOn36e7d0, g_strOff36e7d0, g_fmt36e7d0, unk00, wireframeA, wireframeB, fmt: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct RendererState36e7d0
{
    std::uint8_t unk00[0x21A];
    bool         wireframeA;
    bool         wireframeB;
};
static_assert(offsetof(RendererState36e7d0, wireframeA) == 0x21A, "wireframeA sits at 0x21A");
static_assert(offsetof(RendererState36e7d0, wireframeB) == 0x21B, "wireframeB sits at 0x21B");

struct ConsoleLog36e7d0
{
    void Print(const char* fmt, ...);
};

extern RendererState36e7d0*    g_rendererState36e7d0;
extern ConsoleLog36e7d0*       g_consoleLog36e7d0;
extern __declspec(thread) bool g_consoleShowOutput36e7d0;
extern const char              g_strModeB36e7d0[];
extern const char              g_strOn36e7d0[];
extern const char              g_strOff36e7d0[];
extern const char              g_fmt36e7d0[];

// Cycles the renderer wireframe mode across three states and logs the new mode when console output is active.
bool ToggleWireframe();  // compared: 0x36e7d0
