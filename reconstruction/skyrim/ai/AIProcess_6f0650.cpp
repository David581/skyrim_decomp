// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f0650 AIProcess::SetProcessLevelMiddleLow
// Adapted bodies: none
#include "AIProcess_6f0650.h"

void AIProcess::SetProcessLevelMiddleLow()
{
    processLevel = PROCESS_TYPE::kMiddleLow;
    if (high) {
        delete high;
        high = nullptr;
    }
    if (middleHigh) {
        delete middleHigh;
        middleHigh = nullptr;
        delete cachedValues;
        cachedValues = nullptr;
    }
    if (!middleLow) {
        middleLow = new MiddleLowProcessData();
    }
}
