// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original; follows the loaded-object constructors of merged bshavok/hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadffc0 hkbSenseHandleModifier_adffc0::hkbSenseHandleModifier_adffc0
// CI hash: 0xadffc0 ??0hkbSenseHandleModifier_adffc0@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
#include "hkbSenseHandleModifier_adffc0.h"

// Passes the loaded-object flag to the node and to both strings, and sets up a new handle between them.
hkbSenseHandleModifier_adffc0::hkbSenseHandleModifier_adffc0(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag),
    name0(a_flag),
    name1(a_flag)
{
}
