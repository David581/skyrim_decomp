// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7d96c0 AnimationStreamSaveGame::Function7d96c0
// CI hash: 0x7d96c0 ?Function7d96c0@AnimationStreamSaveGame@@QEAA_NPEBX@Z
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d96c0.h"

// Forwards a_data to the save buffer at offset 0x08 with the fixed arguments 1, 1 and 0,
// then returns true. The owner stays AnimationStreamSaveGame: no evidence names another
// owner, and the object it reads at offset 0x08 is the buffer.
bool AnimationStreamSaveGame::Function7d96c0(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 1, 1, 0);
    return true;
}
