// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier::CreateObject, BSPSysInheritVelocityModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfbfe20 BSPSysInheritVelocityModifier::CreateObject
// 0xfc0220 BSPSysInheritVelocityModifier::CreateStreamObject
// CI hash: 0xfbfe20 ?CreateObject@BSPSysInheritVelocityModifier@@SAPEAVNiObject@@XZ
// CI hash: 0xfc0220 ?CreateStreamObject@BSPSysInheritVelocityModifier@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSPSysInheritVelocityModifier_fbfe20.h"

#include "bscore/AutoMemContext.h"

NiObject* BSPSysInheritVelocityModifier::CreateObject()
{
    AutoMemContext context(0x42);
    return new BSPSysInheritVelocityModifier();
}

NiObject* BSPSysInheritVelocityModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new BSPSysInheritVelocityModifier();
}
