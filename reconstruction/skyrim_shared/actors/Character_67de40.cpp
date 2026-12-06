// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67de40 Character::Function67de40
// Adapted bodies: none
#include "Character_67de40.h"

// For an actor other than the player that has 3D, queues a task for it when the task pool is in use.
void Character::Function67de40()
{
    if (this != g_player31df300 && Get3D2() && IsTaskPoolRequired()) {
        g_taskQueue3242650->Function668de0(this);
    }
}
