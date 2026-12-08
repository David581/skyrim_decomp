// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below and in the included leaf node header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreeNode: EXE_RTTI
// BSTreeNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x1B8 bytes, as in the generated layout
// BSTreeNode::Create14e98d0, BSTreeNode::~BSTreeNode, BSTreeNode::unk170, BSTreeNode::unk178, BSTreeNode::unk17C, BSTreeNode::unk180, BSTreeNode::unk188, BSTreeNode::unk190, BSTreeNode::unk198, BSTreeNode::unk1A0, BSTreeNode::unk1A8, BSTreeNode::unk1B0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "gamebryo/nimain/BSLeafAnimNode_14e8a90.h"

// A tree node is a leaf animation node with tree state; it is allocated through the leaf node's
// class operator new, from the game heap.
class BSTreeNode : public BSLeafAnimNode
{
public:
    BSTreeNode();
    ~BSTreeNode() override;

    static BSTreeNode* Create14e98d0();

    // The tree state; the widths at 178, 180, 188 and 1A0 follow the merged BSTreeNode.h and
    // BSTreeNode_14e9890.h, the rest are unknown 8-byte slots.
    std::uint64_t unk170;  // 170
    std::uint32_t unk178;  // 178
    std::uint32_t unk17C;  // 17C
    void*         unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
};
static_assert(offsetof(BSTreeNode, unk170) == 0x170, "tree state offset");
static_assert(sizeof(BSTreeNode) == 0x1B8, "tree node size (CrashLogger layout)");
