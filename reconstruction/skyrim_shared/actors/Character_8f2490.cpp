// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2490 Character::Function8f2490
// Adapted bodies: none
#include "Character_8f2490.h"

float Character::Function8f2490()
{
    return Interpolate(Function6c8000()->value98, g_from8f2490, g_to8f2490);
}
