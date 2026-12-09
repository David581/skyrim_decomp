// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkBlendController: EXE_RTTI; the RTTI name is bhkBlendController, capitalised as the other bshavok units are
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x10c16c0 BhkBlendController::CreateObject
// 0x10c1820 BhkBlendController::CreateStreamObject
// CI hash: 0x10c16c0 ?CreateObject@BhkBlendController@@SAPEAVNiObject@@XZ
// CI hash: 0x10c1820 ?CreateStreamObject@BhkBlendController@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BhkBlendController_10c16c0.h"

#include "bscore/AutoMemContext.h"

NiObject* BhkBlendController::CreateObject()
{
    AutoMemContext context(0x3F);
    return new BhkBlendController;
}

NiObject* BhkBlendController::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new BhkBlendController;
}
