// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community source).
// Code origin: original, from the pinned image listing; class and member names from CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32d630 BGSTextureSet::GetTESTexture
// CI hash: 0x32d630 ?GetTESTexture@BGSTextureSet@@QEAAPEAVTESTexture@@H@Z
// Adapted bodies: none
#include "BGSTextureSet_32d630.h"

// Returns a pointer to textures[a_index] when a_index < 8, or nullptr when a_index >= 8
// (signed upper-bound check only; negative indices are not excluded). The CrashLogger PDB
// prototype (void, no parameters) is a placeholder stub and disagrees with the index parameter
// and returned texture pointer.
TESTexture* BGSTextureSet::GetTESTexture(int a_index)
{
    if (a_index < 8) {
        return &textures[a_index];
    }
    return nullptr;
}
