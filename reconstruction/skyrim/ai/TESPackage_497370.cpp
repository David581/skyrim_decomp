// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x497370 TESPackage::Function497370
// Adapted bodies: none
#include "TESPackage_497370.h"

void TESPackage::Function497370(bool a_set)
{
    if (TESDataHandler::singleton->IsFormIDCreated(formID)) {
        if (a_set) {
            packData.packFlags |= kFlag800;
        } else {
            packData.packFlags &= ~kFlag800;
        }
    }
}
