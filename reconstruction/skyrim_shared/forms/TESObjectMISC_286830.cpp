// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x286fc0 (reconstruction/unmapped/support/TESObjectMISC_286fc0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x286830 TESObjectMISC::~TESObjectMISC
// CI hash: 0x286830 ??1TESObjectMISC@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x286fc0 (reconstruction/unmapped/support/TESObjectMISC_286fc0.cpp)
#include "TESObjectMISC_286830.h"

// Clears the form before its component bases are destroyed. The PDB calls this address a constructor, but the code is the destructor.
TESObjectMISC::~TESObjectMISC()
{
    clear();
}
