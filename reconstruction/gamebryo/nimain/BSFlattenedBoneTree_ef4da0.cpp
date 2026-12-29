// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; CrashLogger PDB names; the 2013 symbol map; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef4da0 BSFlattenedBoneTree::GetObjectByName
// CI hash: 0xef4da0 ?GetObjectByName@BSFlattenedBoneTree@@UEAAPEAVNiAVObject@@AEBVBSFixedString@@@Z
// Adapted bodies: BSFlattenedBoneTree::GetObjectByName from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_1_o2.cpp (CC0-1.0)
#include "BSFlattenedBoneTree_ef4da0.h"

// Looks the name up among the bones first, then among the attached objects.
NiAVObject* BSFlattenedBoneTree::GetObjectByName(const BSFixedString& a_name)
{
    NiNode* node = nullptr;
    const std::int32_t index = GetBoneIndex(a_name);
    if (index >= 0)
    {
        node = GetBoneNode(index, true);
    }
    NiAVObject* object = node;
    if (node == nullptr)
    {
        object = NiNode::GetObjectByName(a_name);
    }
    return object;
}
