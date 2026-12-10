// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched NiBSPNode::CreateObject 0xf103c0 (reconstruction/gamebryo/nimain/NiBSPNode_f103c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData: EXE_RTTI
// NiParticlesData::CreateObject: GUESS(low); named after the matched NiBSPNode::CreateObject 0xf103c0
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf14550 NiParticlesData::CreateObject
// CI hash: 0xf14550 ?CreateObject@NiParticlesData@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiParticlesData_f14550.h"

#include "bscore/AutoMemContext.h"

NiObject* NiParticlesData::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiParticlesData();
}
