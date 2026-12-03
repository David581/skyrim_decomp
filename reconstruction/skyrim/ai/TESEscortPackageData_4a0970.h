// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESEscortPackageData, TESEscortPackageData::TESEscortPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// pSearchLocation, iFollowPackRadius, PackageLocation: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

class PackageLocation;

class TESEscortPackageData
{
public:
    TESEscortPackageData(const std::int32_t& a_radius);
    virtual ~TESEscortPackageData() = default;

    PackageLocation* pSearchLocation;  // 08
    std::int32_t     iFollowPackRadius;  // 10
};
static_assert(sizeof(TESEscortPackageData) == 0x18, "TESEscortPackageData size");
