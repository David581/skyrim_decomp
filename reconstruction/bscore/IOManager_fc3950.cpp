// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfc3950 IOManager::Functionfc3950
// Adapted bodies: none
#include "IOManager_fc3950.h"

std::int32_t IOManager::Functionfc3950(std::uint32_t a_last)
{
    std::int32_t total = 0;
    for (std::uint32_t i = 0; i <= a_last; ++i) {
        total += counts[i];
    }
    return total;
}
