// Source exposure: mixed (CommonLibSSE-NG declarations; GPL-3.0 powerof3/CommonLibSSE declarations; the pinned image listing; the Fallout 4 sibling decompilation; run-time type information, the Fallout 3 sibling decompilation and names of the Fallout 4 symbol file in the included headers).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeff690 NiDefaultAVObjectPalette::CreateClone
// CI hash: 0xeff690 ?CreateClone@NiDefaultAVObjectPalette@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: NiDefaultAVObjectPalette::CreateClone, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bb0000_f_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiDefaultAVObjectPalette_eff690.h"

// Creates a new palette and copies this one into it.
NiObject* NiDefaultAVObjectPalette::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3D);
    NiDefaultAVObjectPalette* clone = new NiDefaultAVObjectPalette;
    CopyMembers(clone, a_cloning);
    return clone;
}
