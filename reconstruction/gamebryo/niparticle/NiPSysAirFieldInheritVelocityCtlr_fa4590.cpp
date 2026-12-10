// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldInheritVelocityCtlr::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfa4590 NiPSysAirFieldInheritVelocityCtlr::CreateClone
// CI hash: 0xfa4590 ?CreateClone@NiPSysAirFieldInheritVelocityCtlr@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysAirFieldInheritVelocityCtlr_fa4590.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysAirFieldInheritVelocityCtlr::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x42);
    NiPSysAirFieldInheritVelocityCtlr* clone = new NiPSysAirFieldInheritVelocityCtlr;
    CopyMembers(clone, a_cloning);
    return clone;
}
