// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESPatrolPackageData, TESPatrolPackageData::TESPatrolPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// flag08, flag09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPatrolPackageData
{
public:
    TESPatrolPackageData();                // 00
    virtual ~TESPatrolPackageData();       // 00

    bool flag08;                           // 08
    bool flag09;                           // 09
};
static_assert(offsetof(TESPatrolPackageData, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(TESPatrolPackageData, flag09) == 0x09, "flag09 offset");
