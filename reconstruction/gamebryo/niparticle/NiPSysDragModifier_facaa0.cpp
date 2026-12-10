// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragModifier::CreateObject, NiPSysDragModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfacaa0 NiPSysDragModifier::CreateObject
// 0xfad250 NiPSysDragModifier::CreateStreamObject
// CI hash: 0xfacaa0 ?CreateObject@NiPSysDragModifier@@SAPEAVNiObject@@XZ
// CI hash: 0xfad250 ?CreateStreamObject@NiPSysDragModifier@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysDragModifier_facaa0.h"

#include "bscore/AutoMemContext.h"

NiObject* NiPSysDragModifier::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiPSysDragModifier();
}

NiObject* NiPSysDragModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysDragModifier();
}
