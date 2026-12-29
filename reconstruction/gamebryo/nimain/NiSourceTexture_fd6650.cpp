// Source exposure: mixed (the sibling Fallout 4 decompilation, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Adapted bodies: LoadSourceTexture (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_7_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd6650 LoadSourceTexture
// CI hash: 0xfd6650 ?LoadSourceTexture@@YAHPEBDAEAV?$NiPointer@VNiSourceTexture_fd6650@@@@@Z
#include "NiSourceTexture_fd6650.h"

// Makes the texture for a path, passes it to 0xfd6350, and reports whether there is none.
int LoadSourceTexture(const char* a_path, NiPointer<NiSourceTexture_fd6650>& a_texture)
{
    a_texture = NiSourceTexture_fd6650::Create(BSFixedString(a_path), g_defaultFormatPrefs, true, false);
    NiSourceTexture_fd6650* texture = a_texture;
    if (texture) {
        Functionfd6350(texture);
    }
    return texture == nullptr;
}
