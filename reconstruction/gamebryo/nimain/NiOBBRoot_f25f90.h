// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation; the New Vegas sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_3_o2.cpp:578
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_5_f2.cpp:154 (declarations of NiOBBox, NiOBBNode and NiOBBLeaf)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiOBBRoot, NiOBBNode, NiOBBLeaf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiOBBTree, tree, deltaTime, velocity, transform, transformChanged, changeStamp: GUESS(low)
// NiOBBox, m_center, m_basis, m_extent, m_wCenter, m_wBasis, m_wExtent, m_pRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the layout of the merged unit gamebryo/nimain/NiOBBox_f4e330.h, which has an NiPoint3 of its own
// NiOBBNode::m_box, NiOBBNode::m_pLeft, NiOBBNode::m_pRight, NiOBBNode::m_uiChangeStamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the layout of the merged unit gamebryo/nimain/NiOBBNode_f3f2d0.h, here in the base NiOBBTree
// m_pWorldVertex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

class NiOBBRoot;

// An oriented box in model space and in world space.
class NiOBBox
{
public:
    NiPoint3   m_center;      // 00
    NiPoint3   m_basis[3];    // 0C
    float      m_extent[3];   // 30
    NiPoint3   m_wCenter;     // 3C
    NiPoint3   m_wBasis[3];   // 48
    float      m_wExtent[3];  // 6C
    NiOBBRoot* m_pRoot;       // 78
};
static_assert(sizeof(NiOBBox) == 0x80, "NiOBBox size");

class NiOBBTree
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~NiOBBTree();  // 00

    NiOBBox      m_box;            // 08
    NiOBBTree*   m_pLeft;          // 88
    NiOBBTree*   m_pRight;         // 90
    std::int32_t m_uiChangeStamp;  // 98
};

class NiOBBNode : public NiOBBTree
{
public:
    NiOBBNode(NiOBBRoot* a_root, std::uint16_t a_triangleCount, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, int a_binSize);
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");

class NiOBBLeaf : public NiOBBTree
{
public:
    NiOBBLeaf(NiOBBRoot* a_root, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, std::uint16_t a_triangle);

    const NiPoint3* m_pWorldVertex[3];  // A0
};
static_assert(sizeof(NiOBBLeaf) == 0xB8, "NiOBBLeaf size");

class NiOBBRoot
{
public:
    NiOBBRoot(std::uint16_t a_triangleCount, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, int a_binSize);  // compared: 0xf25f90
    virtual ~NiOBBRoot();  // 00

    float         deltaTime;         // 08
    NiOBBTree*    tree;              // 10
    bool          transformChanged;  // 18
    NiPoint3      velocity;          // 1C
    NiTransform   transform;         // 28
    std::uint32_t changeStamp;       // 5C
};
static_assert(offsetof(NiOBBRoot, tree) == 0x10, "tree offset");
static_assert(sizeof(NiOBBRoot) == 0x60, "NiOBBRoot size");
