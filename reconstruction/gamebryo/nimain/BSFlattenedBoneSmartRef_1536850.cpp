// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1536850 BSFlattenedBoneSmartRef::GetWorldTranslate
// CI hash: 0x1536850 ?GetWorldTranslate@BSFlattenedBoneSmartRef@@QEBAAEBVNiPoint3@@XZ
// Adapted bodies: BSFlattenedBoneSmartRef::GetWorldTranslate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:120 (CC0-1.0)
#include "BSFlattenedBoneSmartRef_1536850.h"

// The world position of the bone, taken from its node when it has one; the origin when the reference is empty.
const NiPoint3& BSFlattenedBoneSmartRef::GetWorldTranslate() const
{
    const BSFlattenedBoneTree_1536850* const tree = BaseRef.tree;
    const NiPoint3* position = &g_point331c458;
    if (tree) {
        position = &tree->world.translate;
        const std::int32_t index = BaseRef.boneIndex;
        if (index >= 0) {
            const BoneEntry_1536850& entry = tree->boneEntries[index];
            position = entry.node ? &entry.node->world.translate : &entry.world.translate;
        }
    }
    return *position;
}
