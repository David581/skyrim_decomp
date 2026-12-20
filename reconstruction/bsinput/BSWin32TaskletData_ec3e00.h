// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletData, BSWin32TaskletData::~BSWin32TaskletData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskletData, BSTaskletData::~BSTaskletData, unknown08, taskletData, unknown18, lock: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BSTaskletData
{
public:
    virtual ~BSTaskletData();

    std::uint64_t unknown08;  // 08
};
static_assert(sizeof(BSTaskletData) == 0x10, "BSTaskletData size");

class BSWin32TaskletData : public BSTaskletData
{
public:
    virtual ~BSWin32TaskletData();  // compared: 0xec3e00

    void* taskletData;        // 10
    std::uint32_t unknown18;  // 18
    volatile long lock;       // 1C
};
static_assert(sizeof(BSWin32TaskletData) == 0x20, "BSWin32TaskletData size");
