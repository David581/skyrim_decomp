// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a36b0 PackageLocation::SetLocReference
// Adapted bodies: none
#include "PackageLocation_4a36b0.h"

void PackageLocation::SetLocReference(TESObjectREFR* reference)
{
    locType = kNearRefType;
    locationRef = MakeRefHandle4a36b0(reference);
}
