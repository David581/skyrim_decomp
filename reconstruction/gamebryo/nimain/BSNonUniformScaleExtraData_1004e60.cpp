// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1004e60 BSNonUniformScaleExtraData::CreateStreamObject
// The same code sits at 0x1004d80 and 0x1004e60; which name goes to which address is a guess.
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSNonUniformScaleExtraData_1004e60.h"

// Builds an object and gives it the shared default name.
BSNonUniformScaleExtraData* BSNonUniformScaleExtraData::CreateStreamObject()
{
    BSNonUniformScaleExtraData* extra = new BSNonUniformScaleExtraData;
    extra->SetName(g_fixedString331d820);
    return extra;
}
