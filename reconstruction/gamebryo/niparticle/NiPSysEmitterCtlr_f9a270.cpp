// Source exposure: mixed (the sibling Fallout 4 decompilation, the pinned image listing and its RTTI, CrashLogger PDB names, community headers; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: the factory is adapted from the Fallout 4 decompilation; the copy it inlines follows the matched 0xf9a3f0 (gamebryo/niparticle/NiPSysEmitterCtlr_f9a3f0.cpp), the constructor the matched 0xf9bf90 (gamebryo/niparticle/NiPSysEmitterCtlr_f9bf90.h). Checked against the pinned image listing.
// Adapted bodies: NiPSysEmitterCtlr_f9a270::CreateClone (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_c_f4.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf9a270 NiPSysEmitterCtlr_f9a270::CreateClone
// CI hash: 0xf9a270 ?CreateClone@NiPSysEmitterCtlr_f9a270@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "NiPSysEmitterCtlr_f9a270.h"

#include "bscore/AutoMemContext.h"

// Clones this controller under the allocation context of the particle objects.
NiObject* NiPSysEmitterCtlr_f9a270::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x42);
    NiPSysEmitterCtlr_f9a270* clone = new NiPSysEmitterCtlr_f9a270;
    CopyMembers(clone, a_cloning);
    return clone;
}
