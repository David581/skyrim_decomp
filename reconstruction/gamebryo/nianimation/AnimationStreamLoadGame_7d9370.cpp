// Source exposure: mixed (pinned image listing; repository declaration of BGSLoadGameBuffer::LoadDataEndian).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d9370 AnimationStreamLoadGame::Function7d9370
// CI hash: 0x7d9370 ?Function7d9370@AnimationStreamLoadGame@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9370.h"

// Reads the stored load buffer's data into a_data and reports success.
bool AnimationStreamLoadGame::Function7d9370(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 4, 4);
    return true;
}
