// Source exposure: mixed (pinned image listing; callee name from a sibling-labelled unit).
// Code origin: original, from the pinned image listing; the callee class and name come from a sibling-labelled unit.
// 0x7d93a0 AnimationStreamLoadGame::Function7d93a0
// CI hash: 0x7d93a0 ?Function7d93a0@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d93a0.h"

// Passes the caller's data pointer to the buffer's endian loader with size 2 and endian 2, then reports success.
// Owner: the listing shows only that the pointer at 08 is a buffer; no other owner class is evidenced, so the file's class is kept.
bool AnimationStreamLoadGame::Function7d93a0(void* a_data)
{
    buffer->LoadDataEndian(a_data, 2, 2);
    return true;
}
