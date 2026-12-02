// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2310 Character::Function8f2310
// Adapted bodies: none
#include "Character_8f2310.h"

float Character::Function8f2310()
{
    return Interpolate(Function6c8000()->value80, g_from8f2310, g_to8f2310);
}
