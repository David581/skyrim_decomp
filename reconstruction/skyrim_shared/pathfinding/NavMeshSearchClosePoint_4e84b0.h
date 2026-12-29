// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information, the sibling symbol map and sibling names through the included headers).
// Code origin: declarations written from the pinned image listing; the distance follows the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: GetSquaredDistance2D follows distanceSquared2D in the cited sibling (CC0-1.0); the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_f2.cpp:117 (IsGoalNode, with its class declarations above it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// AStarNode, NodeData, fCost, fHeuristic, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode: from the merged AStarSearch_4eb4a0.h, labelled there
// State, Link: GUESS(low)
// dx, dy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingAvoidNodeArray, GetCostForPoint, ComputeCenter: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bases are those of the fuller view in skyrim/ai/combat/CombatPath_8d9320.h
// NiPoint2, NiPoint2::x, NiPoint2::y, a_x, a_y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_instance31ec8d8: from the merged NavMeshSearchFitSphere_4eb2d0.h, labelled there
// GetSquaredDistance2D, Min, a_start, a_center, a_point, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <math.h>

#include "Pathing_4d7ec0.h"

// A state that a search has reached, and how it got there.
template <class State, class Link>
class AStarNode
{
public:
    float            fCost;             // 00
    float            fHeuristic;        // 04
    State            NodeData;          // 08
    Link             ParentLink;        // 28
    std::uint64_t    iKey;              // 40
    const AStarNode* pParentAStarNode;  // 48
    AStarNode**      ppPrevNode;        // 50
    AStarNode*       pNextNode;         // 58
};
static_assert(offsetof(NavMeshSearchClosePoint::Node, NodeData) == 0x08, "AStarNode::NodeData offset");

// The places a path should keep away from.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    // Gives what all the places together cost at a point.
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0

    // Works out the point that stands for all the places together, as seen from a start.
    float ComputeCenter(const NiPoint3& a_start, NiPoint3& a_center) const;  // callee at 0x11feb10
};

extern Pathing* g_instance31ec8d8;  // rva: 0x31ec8d8

// A point on the ground plane.
class NiPoint2
{
public:
    // Leaves both coordinates unset.
    NiPoint2() {}
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// The squared distance on the ground plane: heights do not count.
inline float GetSquaredDistance2D(const NiPoint2& a_first, const NiPoint3& a_second)
{
    const float dy = a_first.y - a_second.y;
    const float dx = a_first.x - a_second.x;
    return dx * dx + dy * dy;
}

// The same between two points with a height.
inline float GetSquaredDistance2D(const NiPoint3& a_first, const NiPoint3& a_second)
{
    const float dy = a_first.y - a_second.y;
    const float dx = a_first.x - a_second.x;
    return dx * dx + dy * dy;
}

// The smaller of two numbers.
inline float Min(float a_first, float a_second) { return a_first < a_second ? a_first : a_second; }
