// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// FileFinder, FileFinder::PlatformGetFileTime: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct _FILETIME
{
    std::uint32_t dwLowDateTime;
    std::uint32_t dwHighDateTime;
};

class FileFinder
{
public:
    static bool PlatformGetFileTime(char* path, _FILETIME& outTime);  // compared: 0xec41e0
};
