// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe14660 Scaleform::Thread::MSleep
// Thread, Thread::MSleep: CRASHLOGGER_PDB(59818@2026.10.24)
// Sleep: the imported sleep the body calls
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace Scaleform
{
class Thread
{
public:
    static bool MSleep(std::uint32_t a_milliseconds);  // compared: 0xe14660
};
}
