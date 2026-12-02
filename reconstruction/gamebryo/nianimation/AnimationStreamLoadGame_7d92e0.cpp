// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7d92e0 AnimationStreamLoadGame::Function7d92e0
// CI hash: 0x7d92e0 ?Function7d92e0@AnimationStreamLoadGame@@QEAAXXZ
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d92e0.h"

// Forwards to the stream target's second virtual slot. The listing is a tail jump,
// so the call is written as the last statement.
void AnimationStreamLoadGame::Function7d92e0()
{
    target08->Slot01();
}
