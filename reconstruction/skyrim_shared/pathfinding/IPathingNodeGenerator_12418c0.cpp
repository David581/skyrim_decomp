// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; community headers and CrashLogger names through the included headers).
// Code origin: follows the cited sibling, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp:86 (the same slot; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12418c0 IPathingNodeGenerator::AddPathingNode
// CI hash: 0x12418c0 ?AddPathingNode@IPathingNodeGenerator@@UEAA_NAEBUBSNavmeshEdgeLocation@@AEBUNiPoint3@@@Z
// Adapted bodies: AddPathingNode from the sibling
#include "IPathingNodeGenerator_12418c0.h"

#include "PathingNodeArray_12418c0.h"

// Adds a node at a point of a navmesh.
bool IPathingNodeGenerator::AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent)
{
    nodes->Add(BSPathingLocation(a_location), a_tangent);
    return true;
}
