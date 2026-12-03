// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f1e00 Character::Function8f1e00
// Adapted bodies: none
#include "Character_8f1e00.h"

float Character::Function8f1e00()
{
    return Interpolate(Function6c8000()->value6C, g_from8f1e00, g_to8f1e00);
}
