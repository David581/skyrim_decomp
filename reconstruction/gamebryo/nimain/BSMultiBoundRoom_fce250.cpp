// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members and slots follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfce250 BSMultiBoundRoom::UpdateWorldBound
// CI hash: 0xfce250 ?UpdateWorldBound@BSMultiBoundRoom@@UEAAXXZ
// Adapted bodies: BSMultiBoundRoom::UpdateWorldBound from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp (CC0-1.0).
#include "BSMultiBoundRoom_fce250.h"

// Takes the world bound from the room's own shape and the joined ones, or from the children when it has none.
void BSMultiBoundRoom::UpdateWorldBound()
{
    if (multiBound && multiBound->data) {
        multiBound->data->GetNiBound(&worldBound);
        if (joinedMultiBoundList.count != 0) {
            NiTPointerList<BSMultiBound*>::Item* position = joinedMultiBoundList.head;
            while (position) {
                BSMultiBound*& joined = joinedMultiBoundList.GetNext(position);
                BSMultiBoundShape* shape = joined->data;
                EmptyBound joinedBound;
                shape->GetNiBound(&joinedBound);
                worldBound.Merge(&joinedBound);
            }
        }
        return;
    }

    const std::uint32_t count = children._freeIdx;
    worldBound.radiusBits = 0;
    std::uint32_t i = 0;
    for (; i < count; ++i) {
        NiAVObject* child = children._data[i];
        if (child && child->worldBound.radiusBits != 0) {
            ++i;
            worldBound.SetCenterAndRadius(child->worldBound.GetCenter(), child->worldBound.GetRadius());
            break;
        }
    }
    for (; i < count; ++i) {
        NiAVObject* child = children._data[i];
        if (child && child->worldBound.radiusBits != 0) {
            worldBound.Merge(&child->worldBound);
        }
    }
}
