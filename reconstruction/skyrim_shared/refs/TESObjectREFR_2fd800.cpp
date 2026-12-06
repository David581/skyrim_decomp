// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2fd800 TESObjectREFR::ShouldSaveAnimationOnSaving_1402A3CE0
// Adapted bodies: none
#include "TESObjectREFR_2fd800.h"

bool TESObjectREFR::ShouldSaveAnimationOnSaving_1402A3CE0()
{
    bool first = false;
    bool second = false;
    bool third = false;
    Query2fe440(first, second, third);
    if (first) {
        if (!second) {
            return true;
        }
        if (ownerCell && ownerCell->cellState == 7) {
            return true;
        }
    }
    if (!third) {
        return false;
    }
    return true;
}
