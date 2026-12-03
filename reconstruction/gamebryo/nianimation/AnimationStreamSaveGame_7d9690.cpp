// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7d9690 AnimationStreamSaveGame::Function7d9690
// CI hash: 0x7d9690 ?Function7d9690@AnimationStreamSaveGame@@QEAA_NPEBX@Z
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d9690.h"

// Forwards a_data to the save buffer at offset 0x08 with the fixed arguments 2, 2 and 0,
// then returns true. The owner stays AnimationStreamSaveGame because the object it reads
// at offset 0x08 is the buffer, not the object itself.
bool AnimationStreamSaveGame::Function7d9690(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 2, 2, 0);
    return true;
}
