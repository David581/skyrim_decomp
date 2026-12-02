// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7d93d0 AnimationStreamLoadGame::Function7d93d0
// CI hash: 0x7d93d0 ?Function7d93d0@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d93d0.h"

// Reads a 2-byte value into a_data through the load buffer and reports success.
bool AnimationStreamLoadGame::Function7d93d0(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 2, 2);
    return true;
}
