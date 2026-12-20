// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// bhkThreadMemoryRouter, bhkThreadMemoryRouter::WaitMainInit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_mainInitComplete, Sleep: STANDIN GUESS(low)
#pragma once

#include <cstdint>

extern std::int32_t g_mainInitComplete;

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t milliseconds);

class bhkThreadMemoryRouter
{
public:
    static void WaitMainInit();
};
