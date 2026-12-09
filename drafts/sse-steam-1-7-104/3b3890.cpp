// Near miss: 95.12% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3b3890 TESFaction::ResetOwnData
// Adapted bodies: none
#include "include/3b3890/TESFaction_3b3890.h"

#include <cfloat>
#include <cstring>

void TESFaction::ResetOwnData()
{
    majorCrime = 0;
    minorCrime = 0;
    std::memset(&data, 0, sizeof(data));
    std::memset(&crimeData, 0, sizeof(crimeData));
    crimeData.crimevalues.arrest = true;
    crimeData.crimevalues.attackOnSight = true;
    std::memset(&vendorData, 0, sizeof(vendorData));
    crimeGoldMap = nullptr;
    resistArrestTimeStamp.timeStamp = kNeverTime17f4248;
    pcEnemyFlagTimeStamp = FLT_MAX;
    vendorData.lastDayReset = 0xFFFFFFFF;
}
