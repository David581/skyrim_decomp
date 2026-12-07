// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x659e50 Main::Function659e50
// Adapted bodies: none
#include "Main_659e50.h"

// Unless a skip flag is set or time is frozen, updates the process lists and the player; otherwise the player update alone.
void Main::Function659e50()
{
    if (!gSkipUpdateFlag && !freezeTime) {
        processLists->Update();
        playerCharacter->Function75d540();
    } else {
        playerCharacter->UpdateAutoAimTarget(0.0f, false);
    }
}
