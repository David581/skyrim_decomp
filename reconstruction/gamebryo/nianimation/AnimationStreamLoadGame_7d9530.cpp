// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7d9530 AnimationStreamLoadGame::Function7d9530
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9530.h"

// Reads a 16-byte value made of four 4-byte elements through the load buffer.
bool AnimationStreamLoadGame::Function7d9530(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 0x10, 4);
    return true;
}
