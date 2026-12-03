// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f23b0 Character::Function8f23b0
// Adapted bodies: none
#include "Character_8f23b0.h"

float Character::Function8f23b0()
{
    return Interpolate(Function6c8000()->value84, g_from8f23b0, g_to8f23b0);
}
