// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bcbf0 TESObjectCELL::GetLand
// Adapted bodies: none
#include "TESObjectCELL_2bcbf0.h"

// Exterior cells make their land record on first use.
TESObjectLAND* TESObjectCELL::GetLand()
{
    TESObjectLAND* land = nullptr;
    if (!IsInteriorCell() && (formFlags & 0x400) == 0 && !HasFormFlagBit(formFlags, 13)) {
        if (!cellLand) {
            AutoMemContext context(kLandMemoryContext2bcbf0);
            land = new TESObjectLAND();
            cellLand = land;
            land->AttachToCell2ad240(this);
        }
        land = cellLand;
    }
    return land;
}
