// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfc7070 IOManager::Functionfc7070
// Adapted bodies: none
#include "IOManager_fc7070.h"

std::uint32_t IOManager::Functionfc7070(std::int64_t a_key)
{
    const std::uint8_t low = static_cast<std::uint8_t>(a_key >> 16);
    const std::uint8_t high = static_cast<std::uint8_t>(a_key >> 56);
    return high + low * 4;
}
