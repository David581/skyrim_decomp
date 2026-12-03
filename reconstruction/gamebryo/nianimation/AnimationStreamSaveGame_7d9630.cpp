// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7d9630 AnimationStreamSaveGame::Function7d9630
// CI hash: 0x7d9630 ?Function7d9630@AnimationStreamSaveGame@@QEAA_NPEBX@Z
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d9630.h"

// Forwards a_data to the save buffer at offset 0x08 with the fixed arguments 4, 4 and 0,
// then returns true.
bool AnimationStreamSaveGame::Function7d9630(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 4, 4, 0);
    return true;
}
