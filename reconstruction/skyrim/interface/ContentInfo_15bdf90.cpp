// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named there by the origin check).
// Code origin: original reconstruction from the pinned image listing and its exception data; the classes come from the header, which names what they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bdf90 ContentInfo::ContentInfo
// CI hash: 0x15bdf90 ??0ContentInfo@@QEAA@XZ
// Adapted bodies: none.
#include "ContentInfo_15bdf90.h"

// Starts without content.
ContentInfo::ContentInfo() :
    // literal: OBSERVED; empty string
    unk080(""),
    unk090(0)
{
    Function15bda90();
}
