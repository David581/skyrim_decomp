// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d97f0 AnimationStreamSaveGame::Function7d97f0
// CI hash: 0x7d97f0 ?Function7d97f0@AnimationStreamSaveGame@@QEAA_NPEBX@Z
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d97f0.h"

// Passes a_data to the save buffer with fixed size and tag arguments and reports success.
bool AnimationStreamSaveGame::Function7d97f0(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 0x10, 4, 0);
    return true;
}
