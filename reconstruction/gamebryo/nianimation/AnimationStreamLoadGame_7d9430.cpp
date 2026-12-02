// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d9430 AnimationStreamLoadGame::Function7d9430
// CI hash: 0x7d9430 ?Function7d9430@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9430.h"

// Passes a_data to the buffer at offset 08 with the constant 4 for size and endian,
// then reports success. Owner kept as the file's class: the listing shows no other owner
// (no vtable store, no factory call); the only call is to the buffer loader.
bool AnimationStreamLoadGame::Function7d9430(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 4, 4);
    return true;
}
