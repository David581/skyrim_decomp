// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbd800 BSStripPSysData::IsEqual
// Cookbook: 0xfbd800 42, 48
// Adapted bodies: none
#include "BSStripPSysData_fbd800.h"

bool BSStripPSysData::IsEqual(NiObject* other)
{
    if (!NiPSysData::IsEqual(other)) {
        return false;
    }
    BSStripPSysData* const strip = static_cast<BSStripPSysData*>(other);
    if (strip->maxPointCount != maxPointCount) {
        return false;
    }
    if (strip->unkB0 != unkB0) {
        return false;
    }
    if (strip->unkB4 != unkB4) {
        return false;
    }
    if (strip->doZPrepass != doZPrepass) {
        return false;
    }
    return true;
}
