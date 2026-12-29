// Source exposure: mixed (CrashLogger PDB names and layout; the sibling Fallout 4 decompilation; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (BSLightingShaderProperty::CopyMembers); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1518700 BSLightingShaderProperty::CopyMembers
// CI hash: 0x1518700 ?CopyMembers@BSLightingShaderProperty@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: BSLightingShaderProperty::CopyMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:388 (CC0-1.0)
#include "BSLightingShaderProperty_1518700.h"

// Copies this property into another one, the base's members first.
void BSLightingShaderProperty::CopyMembers(BSLightingShaderProperty* a_dest, NiCloningProcess& a_cloning)
{
    BSShaderProperty_15185b0::CopyMembers(a_dest, a_cloning);
    CopyLightingMembers(a_dest);
}
