// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7d9340 AnimationStreamLoadGame::Function7d9340
// CI hash: 0x7d9340 ?Function7d9340@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9340.h"

// Reads a 4-byte value into a_data through the load buffer and reports success.
bool AnimationStreamLoadGame::Function7d9340(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 4, 4);
    return true;
}
