// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2420 Character::Function8f2420
// Adapted bodies: none
#include "Character_8f2420.h"

float Character::Function8f2420()
{
    return Interpolate(Function6c8000()->value90, g_from8f2420, g_to8f2420);
}
