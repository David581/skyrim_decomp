// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFlattenedBoneSmartRef::GetWorldTranslate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:120 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:120
// BSFlattenedBoneSmartRef, BSFlattenedBoneRef, BaseRef, tree, boneIndex, GetWorldTranslate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFlattenedBoneTree_1536850: STANDIN EXE_RTTI; BSFlattenedBoneTree there
// BoneEntry_1536850: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BoneEntry there
// numBones, numPopulatedBones, boneEntries, parentIndex, unk6A, childCount, nextSiblingIndex, node, nodeName: CRASHLOGGER_PDB(59818@2026.10.24)
// g_point331c458: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject.h"

// One bone of a flattened tree; it has its own node only while something needs one. The merged BoneEntry
// (BSFlattenedBoneTree_ef5070.h) does not name the node.
struct BoneEntry_1536850
{
    NiTransform local;               // 00
    NiTransform world;               // 34
    std::int16_t parentIndex;        // 68
    std::int16_t unk6A;              // 6A
    std::int16_t childCount;         // 6C
    std::int16_t nextSiblingIndex;   // 6E
    NiAVObject* node;                // 70
    BSFixedString nodeName;          // 78
};
static_assert(offsetof(BoneEntry_1536850, node) == 0x70, "BoneEntry_1536850::node offset");
static_assert(sizeof(BoneEntry_1536850) == 0x80, "BoneEntry_1536850 size");

// A node that keeps its bones in one array. The merged BSFlattenedBoneTree (BSFlattenedBoneTree.h) does not name the bones.
class BSFlattenedBoneTree_1536850 : public NiNode
{
public:
    std::int32_t numBones;           // 128
    std::int32_t numPopulatedBones;  // 12C
    BoneEntry_1536850* boneEntries;  // 130
};
static_assert(offsetof(BSFlattenedBoneTree_1536850, boneEntries) == 0x130, "BSFlattenedBoneTree_1536850::boneEntries offset");

struct BSFlattenedBoneRef
{
    BSFlattenedBoneTree_1536850* tree;  // 00
    std::int32_t boneIndex;             // 08; negative for the tree itself
};

// Refers to one bone of a flattened tree, or to the tree itself.
class BSFlattenedBoneSmartRef
{
public:
    const NiPoint3& GetWorldTranslate() const;  // compared: 0x1536850

    BSFlattenedBoneRef BaseRef;  // 00
};

extern const NiPoint3 g_point331c458;  // the origin
