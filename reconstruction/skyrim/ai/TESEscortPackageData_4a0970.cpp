// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a0970 TESEscortPackageData::TESEscortPackageData
// CI hash: 0x4a0970 ??0TESEscortPackageData@@QEAA@AEBH@Z
// Adapted bodies: none
#include "TESEscortPackageData_4a0970.h"

// Constructs the escort package data: clears the search location pointer and stores a_radius
// as the follow radius.
TESEscortPackageData::TESEscortPackageData(const std::int32_t& a_radius)
{
    pSearchLocation = nullptr;
    iFollowPackRadius = a_radius;
}
