// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfab280 NiPSysData::~NiPSysData
// Adapted bodies: none
#include "NiPSysData_fab280.h"

NiPSysData::~NiPSysData()
{
    delete[] particleInfo;
    NiFree(rotationSpeeds);
}
