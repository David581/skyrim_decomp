// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESPatrolPackageData, TESPatrolPackageData::TESPatrolPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// bRepeatable, bStartAtNearestPoint: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

class TESPatrolPackageData
{
public:
    TESPatrolPackageData(std::uint16_t a_flags);

    virtual ~TESPatrolPackageData();

    std::uint8_t bRepeatable;           // 08
    std::uint8_t bStartAtNearestPoint;  // 09
};
