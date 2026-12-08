// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x722000 ActorProcess::ClearRunOncePackage_14067BD00
// Adapted bodies: none
#include "ActorProcess_722000.h"

void ActorProcess::ClearRunOncePackage_14067BD00()
{
    if (middleHigh) {
        const TESPackage* const previous = middleHigh->runOncePackage.package;
        middleHigh->runOncePackage.Reset();
        if (previous) {
            ReevaluatePackage();
        }
    }
}
