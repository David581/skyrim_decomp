// Source exposure: mixed (the pinned image listing; through CombatBehaviorSavedData.h, CrashLogger PDB names, the image's run-time type information, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x89ed80 ?Function89ed80@@YAXXZ
// 0x89ed80 Function89ed80
// Adapted bodies: none
#include "FreeFunction_89ed80.h"

// The combatant whose behavior is running no longer flees.
void Function89ed80()
{
    GetCombatController()->state->isFleeing = false;
}
