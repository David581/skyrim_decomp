// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataList, BGSPackageDataList::QUsesCurrLoc: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageData, values, pad08, count: GUESS(low)
#pragma once

#include <cstdint>

struct PackageData
{
    virtual ~PackageData();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual bool UsesCurrLoc();
};

class BGSPackageDataList
{
public:
    PackageData** values;
    std::uint64_t pad08;
    std::uint16_t count;

    bool QUsesCurrLoc();
};
