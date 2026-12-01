// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community source).
// Code origin: original, from the pinned image listing; class and member names from CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32d630 BGSTextureSet::GetTESTexture
// CI hash: 0x32d630 ?GetTESTexture@BGSTextureSet@@QEAAPEAVTESTexture@@H@Z
// Adapted bodies: none
#include "BGSTextureSet_32d630.h"

// Looks up the texture entry for a_slot within the 8-element textures array at offset 0x40,
// returning nullptr when a_slot >= 8 (signed upper-bound check only; negative values are not
// filtered). The CrashLogger PDB prototype (void, 0 parameters) is a placeholder stub and
// disagrees with the index parameter and returned TESTexture pointer.
TESTexture* BGSTextureSet::GetTESTexture(int a_slot)
{
    constexpr int kSlotLimit = 8;
    TESTexture*   slot = nullptr;
    if (a_slot < kSlotLimit) {
        slot = textures + a_slot;
    }
    return slot;
}
