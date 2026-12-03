// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x80e8e0 CombatAreaRadius::Function80e8e0
// Adapted bodies: none
#include "CombatAreaRadius_80e8e0.h"

bool CombatAreaRadius::Function80e8e0(const Query80e8e0* a_query)
{
    if (a_query->unk10 == unk40) {
        return Function30();
    }
    return false;
}
