// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfab280 NiPSysData::~NiPSysData
// Adapted bodies: none
#include "NiPSysData_fab280.h"

NiPSysData::~NiPSysData()
{
    delete[] particleInfo;
    NiFree(rotationSpeeds);
}
