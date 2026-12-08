// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// BSWin32SystemUtility::BSWin32SystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::GetProcessUtility, BSWin32SystemUtility::~BSWin32SystemUtility, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SystemUtility
{
public:
    BSWin32SystemUtility();
    virtual ~BSWin32SystemUtility();

    // Returns the process-wide utility, built on first use.
    static BSWin32SystemUtility* GetProcessUtility();

    // 08
    std::uint8_t unk08[0x208];
};
static_assert(0x210 == sizeof(BSWin32SystemUtility), "size of the static instance");
