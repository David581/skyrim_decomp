// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IOManager: CRASHLOGGER_PDB(59818@2026.10.24)
// IOManager::Functionfc3950 (CrashLogger placeholder name sub_140D2A1A0 not kept), pad00, counts: GUESS(low)
#pragma once

#include <cstdint>

class IOManager
{
public:
    std::int32_t Functionfc3950(std::uint32_t a_last);  // compared: 0xfc3950

    std::uint8_t  pad00[0xB0];
    volatile std::int32_t* counts;  // B0, updated by other threads
};
