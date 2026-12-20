// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81f390 CombatGroup::Function81f390
// Adapted bodies: none
#include "CombatGroup_81f390.h"

// Adds the door to the search doors, with the door its teleport data links to, unless
// Function81f240 already finds it.
void CombatGroup::Function81f390(TESObjectREFR* a_door)
{
    if (Function81f240(a_door)) {
        return;
    }
    const ObjectRefHandle linkedHandle = a_door->GetTeleportData()->linkedDoor;
    const RefPtr17ed00    linkedDoor(linkedHandle);
    searchDoors.Function822070(a_door, linkedDoor);
}
