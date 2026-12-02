// Source exposure: mixed (pinned image listing; BGSLoadGameBuffer declaration from the sibling-labelled unit).
// Code origin: original, from the pinned image listing.
// 0x7d9400 AnimationStreamLoadGame::Function7d9400
// CI hash: 0x7d9400 ?Function7d9400@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9400.h"

// Loads a_data through the load buffer this object points to, with the fixed
// arguments 1 and 1, and returns true.
bool AnimationStreamLoadGame::Function7d9400(void* a_data)
{
    buffer->LoadDataEndian(a_data, 1, 1);
    return true;
}
