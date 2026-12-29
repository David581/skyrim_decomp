// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included header; unmapped/support/AIProcess_6f0370.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the classes are those of the merged unmapped/support/AIProcess_6f0370.h.
// 0x6f04f0 AIProcess::SetProcessLevelMiddleHigh
// CI hash: 0x6f04f0 ?SetProcessLevelMiddleHigh@AIProcess@@QEAAXXZ
// Adapted bodies: none.
#include "AIProcess_6f04f0.h"

// Moves the process to the middle-high level: coming from below it gets the data it lacks, coming from above it loses the high data.
void AIProcess::SetProcessLevelMiddleHigh()
{
    level137 = 1;
    if (!middleHigh) {
        if (!middleLow) {
            middleLow = new MiddleLowProcessData();
        }
        middleHigh = new MiddleHighProcessData();
        if (!part50) {
            part50 = new ProcessPart738640();
        }
    } else if (high) {
        delete high;
        high = nullptr;
    }
}
