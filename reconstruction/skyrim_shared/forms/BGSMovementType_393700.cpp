// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x393700 BGSMovementType::InitItemImpl
// Cookbook: 0x393700 16, 21, 22
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "BGSMovementType_393700.h"

void BGSMovementType::InitItemImpl()
{
    AutoMemContext context(0x65);
    if (!TestBit(formFlags, 3)) {
        bool added;
        g_movementTypes209a290.Insert393980(&movementTypeData, this, added);
        SetFormFlag(true);
    }
}
