// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfbe2b0 BSStripPSysData::BSStripPSysData
// Adapted bodies: none
#include "BSStripPSysData_fbe2b0.h"

BSStripPSysData::BSStripPSysData() :
    stripData(nullptr),
    unkB0(0.0f),
    unkB4(0.0f),
    pointLifetime(0.0f),
    maxPointCount(0),
    doZPrepass(false)
{
}
