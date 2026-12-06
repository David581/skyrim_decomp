// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c8330 TESObjectCELL::Revert
// Adapted bodies: none
#include "TESObjectCELL_2c8330.h"

// Virtual in the game (TESForm slot 0x12); defined here out of line.
void TESObjectCELL::Revert(BGSLoadFormBuffer* buffer)
{
    AutoMemContext context(kCellRevertContext2c8330);
    RevertBase(buffer);
    cellGameFlags = 0;
    if ((buffer->savedChangeMask & 0x80000000) != 0) {
        extraList.ResetSaved16e5c0(nullptr);
        cellGameFlags &= ~1;
        RemoveChange(0x80000000);
    }
    if (FlagBitSet(buffer->savedChangeMask, 30)) {
        extraList.ResetSaved169820(nullptr);
        RemoveChange(0x70000000);
    }
}
