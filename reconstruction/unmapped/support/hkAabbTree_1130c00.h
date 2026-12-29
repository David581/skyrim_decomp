// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class declaration follows bshavok/hkAabbTree_1130b80.h, which holds the other constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb, hkAabbTreeData::hkAabbTreeAabb16: EXE_RTTI; class names as the image's type descriptors give them
// Node, m_rootNode, m_rootIdx, m_numLeaves, m_nodeManager, NodeManager, m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24)
// unk40, unk50, scale, inverseScale, kLeafFlag, kNoNode, Clear, g_zeroVector19ba670, maximum: GUESS(low)
// hkArray, hkVector4: from bshavok/hkVector4_b06940.h, labelled there
// RULE-EXCEPTION: R1, the merged declarations of this template end in front of the vectors, do not name them or lack this constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

namespace hkAabbTreeData
{
    struct hkAabbTreeAabb;
    struct hkAabbTreeAabb16;
}

extern const hkVector4 g_zeroVector19ba670;  // 0x19ba670, four times 0

// A binary tree of boxes. Aabb is the box each node keeps, Index the integer its nodes are numbered with.
template <class Aabb, class Index>
class hkAabbTree
{
public:
    // The top bit of a number marks a leaf; the remaining bits all set stand for no node.
    static constexpr Index kLeafFlag = static_cast<Index>(static_cast<Index>(1) << (sizeof(Index) * 8 - 1));
    static constexpr Index kNoNode = static_cast<Index>(kLeafFlag - 1);

    struct Node;

    // Owns the nodes and the numbers of unused ones.
    struct NodeManager
    {
        hkArray<Node>  m_nodes;     // 00
        hkArray<Index> m_freeList;  // 10
    };

    // An empty tree with a factor of one for each axis.
    hkAabbTree();  // compared: 0x1130c00 and 0x1130dd0
    virtual ~hkAabbTree();

    // Forgets all nodes without freeing them.
    void Clear()
    {
        m_rootNode = nullptr;
        m_numLeaves = 0;
        m_rootIdx = kNoNode;
    }

    // Vector alignment leaves a gap after the virtual table pointer.
    Node*        m_rootNode;     // 10
    Index        m_rootIdx;      // 18
    std::int32_t m_numLeaves;    // 1C
    NodeManager  m_nodeManager;  // 20
    hkVector4    unk40;          // 40
    hkVector4    unk50;          // 50
    hkVector4    scale;          // 60
    hkVector4    inverseScale;   // 70
};
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>) == 0x80, "hkAabbTree size");
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>) == 0x80, "hkAabbTree size");
