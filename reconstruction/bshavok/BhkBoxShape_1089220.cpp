// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkBoxShape: EXE_RTTI; the RTTI name is bhkBoxShape, capitalised as the other bshavok units are
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x1089220 BhkBoxShape::CreateObject
// 0x1089880 BhkBoxShape::CreateStreamObject
// CI hash: 0x1089220 ?CreateObject@BhkBoxShape@@SAPEAVNiObject@@XZ
// CI hash: 0x1089880 ?CreateStreamObject@BhkBoxShape@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BhkBoxShape_1089220.h"

#include "bscore/AutoMemContext.h"

NiObject* BhkBoxShape::CreateObject()
{
    AutoMemContext context(0x35);
    return new BhkBoxShape();
}

NiObject* BhkBoxShape::CreateStreamObject()
{
    AutoMemContext context(0x35);
    return new BhkBoxShape();
}
