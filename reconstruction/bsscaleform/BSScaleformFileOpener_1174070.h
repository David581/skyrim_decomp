// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformFileOpener, BSScaleformFileOpener::BSScaleformFileOpener: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFileOpenerBase, refCount, pad0C, stateType, gFileOpenerFlag: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint32_t gFileOpenerFlag;

class GFxFileOpenerBase
{
public:
    GFxFileOpenerBase() :
        refCount(1),
        stateType(10)
    {
        gFileOpenerFlag = 0;
    }
    virtual ~GFxFileOpenerBase();

    volatile std::int32_t refCount;  // 08
    std::uint32_t pad0C;             // 0C
    std::uint32_t stateType;         // 10
};

class BSScaleformFileOpener : public GFxFileOpenerBase
{
public:
    BSScaleformFileOpener();  // compared: 0x1174070
    ~BSScaleformFileOpener() override;
};
