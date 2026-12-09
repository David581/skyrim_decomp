// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier::CreateObject, NiPSysGravityModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf9c680 NiPSysGravityModifier::CreateObject
// 0xf9d5c0 NiPSysGravityModifier::CreateStreamObject
// CI hash: 0xf9c680 ?CreateObject@NiPSysGravityModifier@@SAPEAVNiObject@@XZ
// CI hash: 0xf9d5c0 ?CreateStreamObject@NiPSysGravityModifier@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysGravityModifier_f9c680.h"

#include "bscore/AutoMemContext.h"

NiObject* NiPSysGravityModifier::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiPSysGravityModifier();
}

NiObject* NiPSysGravityModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysGravityModifier();
}
