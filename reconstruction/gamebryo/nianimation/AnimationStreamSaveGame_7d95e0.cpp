// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x7d95e0 AnimationStreamSaveGame::Function7d95e0
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d95e0.h"

// Passes the 64-bit value behind a_value and a zero flag to the save buffer at offset 0x08, then returns true.
bool AnimationStreamSaveGame::Function7d95e0(const std::uint64_t* a_value)
{
    buffer->Function638b90(*a_value, 0);
    return true;
}
