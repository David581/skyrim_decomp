// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68abf0 Character::Function68abf0
// Adapted bodies: none
#include "Character_68abf0.h"

// Passes the base object and the value on to the actor's inventory changes and returns their answer; false without any.
bool Character::Function68abf0(void* context)
{
    InventoryChanges* changes = extraList.GetInventoryChanges();
    if (changes) {
        return changes->Function2355e0(data.objectReference, context);
    }
    return false;
}
