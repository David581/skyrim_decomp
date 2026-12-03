// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, FO4 PDB hints).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x155c1a0 BSFogProperty::CreateClone
// CI hash: 0x155c1a0 ?CreateClone@BSFogProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "BSFogProperty_155c1a0.h"

// Allocates a default fog property and copies this one into it.
NiObject* BSFogProperty::CreateClone(NiCloningProcess& a_cloning)
{
    BSFogProperty* pprop = new BSFogProperty();
    CopyMembers(pprop, a_cloning);
    return pprop;
}
