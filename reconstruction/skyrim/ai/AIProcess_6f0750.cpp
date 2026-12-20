// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x6f0750 AIProcess::SetProcessLevelLow
// Adapted bodies: none
#include "AIProcess_6f0750.h"

// Transitions the AI process to low level by deleting high, middle-high (with cached values),
// and middle-low process data allocations.
void AIProcess::SetProcessLevelLow()
{
    processLevel = 3;
    if (high != nullptr) {
        delete high;
        high = nullptr;
    }
    if (middleHigh != nullptr) {
        delete middleHigh;
        middleHigh = nullptr;
        delete cachedValues;
        cachedValues = nullptr;
    }
    if (middleLow != nullptr) {
        delete middleLow;
        middleLow = nullptr;
    }
}
