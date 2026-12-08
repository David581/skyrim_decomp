// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names; through TESObjectREFR_2df5b0.h, community declarations).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1fc3c0 IsReferencePersistent
// CI hash: 0x1fc3c0 ?IsReferencePersistent@@YA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FreeFunction_1fc3c0.h"

#include <cstdint>

// Returns false when the reference fails its own check, otherwise true when bit 1
// of its in-game form flags is clear.
bool IsReferencePersistent(TESObjectREFR* a_object)
{
    if (!a_object->Function2e4b10()) {
        return false;
    }
    if (HasFlagBit(a_object->inGameFormFlags, 1)) {
        return false;
    }
    return true;
}
