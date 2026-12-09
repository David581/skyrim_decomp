// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldSpreadCtlr::CreateObject, NiPSysAirFieldSpreadCtlr::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfa60e0 NiPSysAirFieldSpreadCtlr::CreateObject
// 0xfa62e0 NiPSysAirFieldSpreadCtlr::CreateStreamObject
// CI hash: 0xfa60e0 ?CreateObject@NiPSysAirFieldSpreadCtlr@@SAPEAVNiObject@@XZ
// CI hash: 0xfa62e0 ?CreateStreamObject@NiPSysAirFieldSpreadCtlr@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysAirFieldSpreadCtlr_fa60e0.h"

#include "bscore/AutoMemContext.h"

NiObject* NiPSysAirFieldSpreadCtlr::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiPSysAirFieldSpreadCtlr;
}

NiObject* NiPSysAirFieldSpreadCtlr::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysAirFieldSpreadCtlr;
}
