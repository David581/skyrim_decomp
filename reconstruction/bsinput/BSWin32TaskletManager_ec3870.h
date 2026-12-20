// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager: EXE_RTTI
// BSWin32TaskletManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32TaskletManager::BSWin32TaskletManager, BSWin32TaskletManager::~BSWin32TaskletManager, unk*, taskletCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSWin32TaskletManager
{
public:
    explicit BSWin32TaskletManager(std::uint32_t a_taskletCount);  // external
    ~BSWin32TaskletManager();                                      // external

    static BSWin32TaskletManager* GetSingleton();  // compared: 0xec3870

    std::uint8_t unk00[0x8];  // 00
};
