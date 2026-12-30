// Source exposure: mixed (CommonLibSSE-NG declarations; GPL-3.0 powerof3/CommonLibSSE declarations; the pinned image listing; the Fallout 4 sibling decompilation; run-time type information, the Fallout 3 sibling decompilation and names of the Fallout 4 symbol file in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf00380 NiDefaultAVObjectPalette::CreateStreamObject
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_0_o2.cpp:165 resembles CreateStreamObject (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "NiDefaultAVObjectPalette_f00380.h"

// Makes an empty palette, like CreateObject.
NiObject* NiDefaultAVObjectPalette::CreateStreamObject()
{
    constexpr std::uint32_t kPaletteContext = 0x3D;

    AutoMemContext context(kPaletteContext);
    return new NiDefaultAVObjectPalette;
}
