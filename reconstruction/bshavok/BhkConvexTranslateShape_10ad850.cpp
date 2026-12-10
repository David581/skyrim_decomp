// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTranslateShape: EXE_RTTI; the RTTI name is bhkConvexTranslateShape, capitalised as the other bshavok units are
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x10ad850 BhkConvexTranslateShape::CreateObject
// 0x10ae000 BhkConvexTranslateShape::CreateStreamObject
// CI hash: 0x10ad850 ?CreateObject@BhkConvexTranslateShape@@SAPEAVNiObject@@XZ
// CI hash: 0x10ae000 ?CreateStreamObject@BhkConvexTranslateShape@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BhkConvexTranslateShape_10ad850.h"

#include "bscore/AutoMemContext.h"

NiObject* BhkConvexTranslateShape::CreateObject()
{
    AutoMemContext context(0x35);
    return new BhkConvexTranslateShape();
}

NiObject* BhkConvexTranslateShape::CreateStreamObject()
{
    AutoMemContext context(0x35);
    return new BhkConvexTranslateShape();
}
