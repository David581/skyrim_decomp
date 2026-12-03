// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MenuTopicManager, MenuTopicManager::Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// pad00, unk68, unk6C, unk70, unk78, g_menuTopicInvalidHandle: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_menuTopicInvalidHandle;

class MenuTopicManager
{
public:
    void Revert();  // compared: 0x5f14b0

    std::uint8_t  pad00[0x68];
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
    void*         unk70;  // 70
    void*         unk78;  // 78
};
