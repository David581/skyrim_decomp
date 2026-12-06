// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68b620 TESObjectREFR::Function68b620
// Adapted bodies: none
#include "TESObjectREFR_68b620.h"

void TESObjectREFR::Function68b620(bool release)
{
    Get3D2()->Function104cd50(true, true, false);
    if (release) {
        Slot65Release68b620();
        Function17fcd0(nullptr, true);
        if (parentCell) {
            parentCell->Function2bfe20(this);
        }
        g_garbageCollector219e5d0->Add(this, true);
    } else {
        Function2f38a0();
    }
}
