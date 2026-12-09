// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysRecycleBoundModifier: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfbf1d0 BSPSysRecycleBoundModifier::CreateObject
// 0xfbf930 BSPSysRecycleBoundModifier::CreateStreamObject
// CI hash: 0xfbf1d0 ?CreateObject@BSPSysRecycleBoundModifier@@SAPEAVNiObject@@XZ
// CI hash: 0xfbf930 ?CreateStreamObject@BSPSysRecycleBoundModifier@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSPSysRecycleBoundModifier_fbf1d0.h"

#include "bscore/AutoMemContext.h"

NiObject* BSPSysRecycleBoundModifier::CreateObject()
{
    AutoMemContext context(0x42);
    return new BSPSysRecycleBoundModifier();
}

NiObject* BSPSysRecycleBoundModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new BSPSysRecycleBoundModifier();
}
