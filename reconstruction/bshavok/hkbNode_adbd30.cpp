// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB layouts; through hkReferencedObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadbd30 hkbNode_adbd30::hkbNode_adbd30
// CI hash: 0xadbd30 ??0hkbNode_adbd30@@QEAA@AEAV0@@Z
// Adapted bodies: none
#include "hkbNode_adbd30.h"

// Copies the bindings, name and id of a node, and marks both nodes with their part in the copy.
hkbNode_adbd30::hkbNode_adbd30(hkbNode_adbd30& a_source) :
    hkbBindable_adbd30(a_source),
    userData(0),
    name(a_source.name, false),
    id(a_source.id),
    cloneState(kCopy)
{
    a_source.cloneState = kCopied;
}
