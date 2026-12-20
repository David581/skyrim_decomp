// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original, from the pinned image listing; class and constructor name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x7bc0f0 PatrolActorPackageData::PatrolActorPackageData
// Adapted bodies: none
#include "PatrolActorPackageData_7bc0f0.h"

PatrolActorPackageData::PatrolActorPackageData()
    : targetHandle(0)
    , subobject()
{
    unk08 = 0;
    targetHandle = g_invalidHandle;
}
