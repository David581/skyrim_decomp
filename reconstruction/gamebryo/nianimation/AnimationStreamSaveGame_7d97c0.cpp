// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x7d97c0 AnimationStreamSaveGame::Function7d97c0
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d97c0.h"

// Forwards a_data to the save buffer at offset 0x08 with the fixed arguments 16, 4 and 0,
// then returns true.
bool AnimationStreamSaveGame::Function7d97c0(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 16, 4, 0);
    return true;
}
