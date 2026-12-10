// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorExtraDataController: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7c030 NiColorExtraDataController::CreateObject
// 0xf7c3d0 NiColorExtraDataController::CreateStreamObject
// CI hash: 0xf7c030 ?CreateObject@NiColorExtraDataController@@SAPEAVNiObject@@XZ
// CI hash: 0xf7c3d0 ?CreateStreamObject@NiColorExtraDataController@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiColorExtraDataController_f7c030.h"

#include "bscore/AutoMemContext.h"

NiObject* NiColorExtraDataController::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiColorExtraDataController;
}

NiObject* NiColorExtraDataController::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiColorExtraDataController;
}
