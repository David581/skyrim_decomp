// Near miss: 36.73% | control-flow
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0xef4da0 BSFlattenedBoneTree::GetObjectByName
// Adapted bodies: none
#include "include/ef4da0/BSFlattenedBoneTree_ef4da0.h"

NiAVObject* BSFlattenedBoneTree::GetObjectByName(const BSFixedString& a_name)
{
    const int   index = FindBoneIndex(a_name);
    NiAVObject* bone = index >= 0 ? GetBoneObject(index, true) : nullptr;
    if (bone) {
        return bone;
    }
    return NiNode::GetObjectByName(a_name);
}
