// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: AddLeaf follows the merged bshavok/TreeInsert_1131a70.cpp and Compress the merged unmapped/support/FreeFunction_113bc40.cpp, both checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TreeInsert_1131a70::Insert from bshavok/TreeInsert_1131a70.cpp (CC0-1.0); QueryAabb_113bc40 from unmapped/support/FreeFunction_113bc40.cpp (CC0-1.0).
// hkAabbTree16_11317c0, AddLeaf, LinkLeaf, Compress, ToCoordinate, kGridShift, offsetMin, offsetMax, scale, inverseScale: GUESS(low) STANDIN; the merged tree with node members ends in front of the vectors, and the one with the vectors in hkAabbTree_1130b80.h does not define its nodes
// TreeNodePool_11317c0, From, GetNode, TakeNode: GUESS(low) STANDIN; the merged pool leaves out both functions, which have compared units of their own as IndexedAccess::RecordAt_1135e20 and Owner1136120::Function1136120
// a_box, a_value, a_out, a_point, a_manager, a_index, a_heldNode, a_heldIndex, a_rootIndex, a_leaf, a_parent, low, high, steps, largest, zero, lowPoint, highPoint, node, pool, leaf, root, parent: GUESS(low)
// CompactTree_1136290, TreeNodePool_1136290, Node, NodeManager, Aabb_113bc40, g_quantMax_113bc40, g_quantZero_113bc40: from bshavok/TreeNodePool_1136290.h, bshavok/hkAabbTree_11370b0.h and unmapped/support/FreeFunction_113bc40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/FreeFunction_113bc40.h"
#include "TreeNodePool_1136290.h"

// The node pool with the two functions that the merged class leaves out.
class TreeNodePool_11317c0 : public TreeNodePool_1136290
{
public:
    // The same node manager with the functions of this class.
    static TreeNodePool_11317c0& From(CompactTree_1136290::NodeManager& a_manager)
    {
        return static_cast<TreeNodePool_11317c0&>(a_manager);
    }

    // The node with this number.
    Node* GetNode(std::uint16_t a_index);  // callee at 0x1135e20

    // Hands out an unused node and stores its number. The pool may move, so the held node is looked up again from its number.
    Node* TakeNode(Node** a_heldNode, const std::uint16_t* a_heldIndex, std::uint16_t* a_index);  // callee at 0x1136120
};

// The tree with 16-bit boxes and 16-bit node numbers, together with the vectors that map the world to its grid.
class hkAabbTree16_11317c0 : public CompactTree_1136290
{
public:
    // Adds a leaf with a box of the world and returns the number of its node.
    std::uint16_t AddLeaf(const Aabb_113bc40& a_box, std::uint64_t a_value);  // compared: 0x11317c0

private:
    // The boxes keep the upper 16 bits of a 31-bit grid coordinate.
    static constexpr int kGridShift = 15;

    // Presumably finds the place of a new leaf and joins it there with the help of an unused node.
    void LinkLeaf(std::uint16_t a_rootIndex, std::uint16_t a_leaf, std::uint16_t a_parent);  // callee at 0x1131c00

    // The first lane of a grid point, cut down to the precision of the boxes.
    static std::uint16_t ToCoordinate(__m128i a_point)
    {
        // the lane is a whole number from zero up, so the shift keeps its upper bits
        return static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(a_point)) >> kGridShift);
    }

    // Maps a box of the world to the grid of the tree.
    void Compress(const Aabb_113bc40& a_box, hkAabbTreeData::hkAabbTreeAabb16& a_out) const
    {
        __m128 low = _mm_add_ps(a_box.minV, offsetMin);   // moves all lanes of the lower corner
        __m128 high = _mm_add_ps(a_box.maxV, offsetMax);  // moves all lanes of the upper corner
        const __m128 steps = scale;
        low = _mm_mul_ps(low, steps);    // from world units to steps of the grid
        high = _mm_mul_ps(high, steps);  // from world units to steps of the grid
        const __m128 largest = g_quantMax_113bc40;
        low = _mm_min_ps(low, largest);    // keeps the conversion in range
        high = _mm_min_ps(high, largest);  // keeps the conversion in range
        const __m128 zero = g_quantZero_113bc40;
        low = _mm_max_ps(low, zero);    // the grid has no negative coordinates
        high = _mm_max_ps(high, zero);  // the grid has no negative coordinates
        const __m128i lowPoint = _mm_cvttps_epi32(low);    // cuts all lanes down to whole numbers
        const __m128i highPoint = _mm_cvttps_epi32(high);  // cuts all lanes down to whole numbers
        a_out.m_max[0] = ToCoordinate(highPoint);
        a_out.m_min[0] = ToCoordinate(lowPoint);
        a_out.m_max[1] = ToCoordinate(_mm_srli_si128(highPoint, 4));  // the second lane
        a_out.m_min[1] = ToCoordinate(_mm_srli_si128(lowPoint, 4));   // the second lane
        a_out.m_max[2] = ToCoordinate(_mm_srli_si128(highPoint, 8));  // the third lane
        a_out.m_min[2] = ToCoordinate(_mm_srli_si128(lowPoint, 8));   // the third lane
    }

    __m128 offsetMin;     // 40
    __m128 offsetMax;     // 50
    __m128 scale;         // 60
    __m128 inverseScale;  // 70
};
static_assert(sizeof(hkAabbTree16_11317c0) == 0x80, "hkAabbTree16_11317c0 size");
