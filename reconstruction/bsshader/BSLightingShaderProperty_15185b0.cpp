// Source exposure: mixed (CrashLogger PDB names and layout; the sibling Fallout 4 decompilation; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (BSLightingShaderProperty::CopyMembers); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15185b0 BSLightingShaderProperty::CreateClone
// CI hash: 0x15185b0 ?CreateClone@BSLightingShaderProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: BSLightingShaderProperty::CopyMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:388 (CC0-1.0)
#include "BSLightingShaderProperty_15185b0.h"

#include "bscore/AutoMemContext.h"

// Makes a property of the same class and copies this one into it.
NiObject* BSLightingShaderProperty::CreateClone(NiCloningProcess& a_cloning)
{
    const AutoMemContext context(0x1E);
    BSLightingShaderProperty* const clone = new BSLightingShaderProperty();
    BSShaderProperty_15185b0::CopyMembers(clone, a_cloning);
    CopyLightingMembers(clone);
    return clone;
}
