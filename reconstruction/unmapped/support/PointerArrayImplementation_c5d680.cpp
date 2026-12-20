// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xc5d680 PointerArrayImplementation::ctor
// Adapted bodies: none
#include "PointerArrayImplementation_c5d680.h"

PointerArrayImplementation::PointerArrayImplementation(void* a_ownerData, RefCountedOwner* a_refOwner)
    : PointerArrayBase(),
      ownerData(a_ownerData)
{
    if (a_refOwner)
    {
        ++a_refOwner->refCount;
    }
    refOwner = a_refOwner;
}
