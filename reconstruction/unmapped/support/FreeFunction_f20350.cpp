// Source exposure: mixed (the pinned image listing; community headers; sibling source).
// Code origin: adapted from the cited sibling body; types, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_c_f4.cpp:12
// Adapted bodies: CreateCollisionData_f20350, from the unnamed function at 0x141bdc680 in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_c_f4.cpp (CC0-1.0)
// 0xf20350 CreateCollisionData_f20350
// CI hash: 0xf20350 ?CreateCollisionData_f20350@@YAXPEAVNiAVObject@@@Z
#include "FreeFunction_f20350.h"

// Give every geometry below an object its collision data, and notify the data that is there already.
void CreateCollisionData_f20350(NiAVObject* a_object)
{
    if (!a_object) {
        return;
    }

    NiCollisionObject* collision = a_object->collisionObject.pointer;
    if (!collision) {
        if (a_object->AsGeometry()) {
            NiCollisionData_f20350* data = new NiCollisionData_f20350(a_object);
            data->Functionf23900();
        }
    } else {
        static_cast<NiCollisionData_f20350*>(collision)->Functionf23900();
    }

    if (a_object->AsNode()) {
        NiNode* node = static_cast<NiNode*>(a_object);
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            if (node->children[i]) {
                CreateCollisionData_f20350(node->children[i]);
            }
        }
    }
}
