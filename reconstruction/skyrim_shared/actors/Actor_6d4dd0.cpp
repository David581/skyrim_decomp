// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// 0x6d4dd0 Actor::Function6d4dd0
// CI hash: 0x6d4dd0 ?Function6d4dd0@Actor@@QEAAXPEAVTarget6d4dd0@@@Z
// Adapted bodies: none
#include "Actor_6d4dd0.h"

void Actor::Function6d4dd0(Target6d4dd0* a_target)
{
    if (a_target && (a_target->Function298() == 2 || this == g_actor31df300)) {
        Function6d4fa0(a_target, Function5d5ba0(a_target));
    }
}
