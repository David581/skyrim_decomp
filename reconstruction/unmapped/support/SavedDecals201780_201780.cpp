// Source exposure: mixed (pinned listing and merged decal and array units with sibling, community, RTTI, CrashLogger and symbol names).
// Code origin: loading loop adapted from BGSDecalManager_200160 and allocation as in bscore/IOManager.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:278 (through BGSDecalManager_200160).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x201780 SavedDecals201780::Load
// CI hash: 0x201780 ?Load@SavedDecals201780@@QEAAXPEAUReader201780@@@Z
// Adapted bodies: Load loop from BGSDecalManager_200160.cpp (public Fallout 4 sibling, CC0-1.0), operator new from bscore/IOManager.h.
#include "SavedDecals201780_201780.h"

// Read the saved decals into separately allocated records retained by the list.
void SavedDecals201780::Load(Reader201780* buffer)
{
    const unsigned count = buffer->LoadVariableSizedValue();
    for (unsigned i = 0; i < count; ++i) {
        DECAL_CREATION_DATA* decalData = new Decal201780;
        buffer->Function4b4240(decalData);
        decals.Add(decalData);
    }
}
