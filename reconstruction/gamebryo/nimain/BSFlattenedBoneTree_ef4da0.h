// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; CrashLogger PDB names; the 2013 symbol map; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the base class comes from the merged shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_1_o2.cpp:809
// BSFlattenedBoneTree: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSFlattenedBoneTree::GetObjectByName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFlattenedBoneTree::GetBoneIndex, BSFlattenedBoneTree::GetBoneNode: SYMBOLS(tesv-2013-map); identification at the callee addresses is inferred
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiNode_ee23a0.h"

// A skeleton kept as one array of bones; nodes are made for single bones when they are asked for.
class BSFlattenedBoneTree : public NiNode
{
public:
    NiAVObject* GetObjectByName(const BSFixedString& a_name) override;  // compared: 0xef4da0

    // Returns the bone's index, or a negative number when the tree has no such bone.
    std::int32_t GetBoneIndex(const BSFixedString& a_name) const;  // callee at 0xef4a40

    NiNode* GetBoneNode(std::int32_t a_index, bool a_defer);  // callee at 0xef4af0
};
