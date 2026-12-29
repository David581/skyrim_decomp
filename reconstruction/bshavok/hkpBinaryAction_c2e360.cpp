// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through the included shared headers, community declarations and sibling symbol-file names).
// Code origin: follows the same function of hkpUnaryAction (reconstruction/bshavok/hkpUnaryAction_b50190.cpp), for two bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc2e360 hkpBinaryAction_c2e360::Func4_140B518B0
// CI hash: 0xc2e360 ?Func4_140B518B0@hkpBinaryAction_c2e360@@QEAAXAEAU?$hkArray@PEAVhkpEntity_b500c0@@@@@Z
// Adapted bodies: hkpBinaryAction_c2e360::Func4_140B518B0, from reconstruction/bshavok/hkpUnaryAction_b50190.cpp (one append for each body)
#include "hkpBinaryAction_c2e360.h"

// Adds both bodies this action works on to the list.
void hkpBinaryAction_c2e360::Func4_140B518B0(hkArray<hkpEntity_b500c0*>& a_entities)
{
    AppendEntity(a_entities, entityA);
    AppendEntity(a_entities, entityB);
}
