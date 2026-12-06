// Source exposure: mixed (community declarations; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26f870 NiAVObject::ProcessExtraDataChildren
// Adapted bodies: none
#include "NiAVObject_26f870.h"

// When the object carries the marker extra data, detach every child of its node
// whose name is the fixed child name.
void NiAVObject::ProcessExtraDataChildren(NiAVObject* object)
{
    if (!object || !object->GetExtraData(g_extraKey332e398)) {
        return;
    }

    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            NiAVObject* child = node->children[i];
            if (child && child->name.entry == g_childName31a5470.entry) {
                node->DetachChildAt2(i);
            }
        }
    }
}
