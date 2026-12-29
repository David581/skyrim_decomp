// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units; names from the 2013 linker map through a merged unit; community declarations through the included headers).
// Code origin: from the pinned image listing; DestructItems and RemoveLast in the header follow bsscript/SkyrimVM_9d7450.h; the first step follows the merged base function 0x12418c0 (skyrim_shared/pathfinding/IPathingNodeGenerator_12418c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp:86 (the base class's slot, by way of the merged unit; CC0-1.0)
// 0x1241da0 WaterPathPathingNodeGenerator::AddPathingNode
// CI hash: 0x1241da0 ?AddPathingNode@WaterPathPathingNodeGenerator@@UEAA_NAEBUBSNavmeshEdgeLocation@@AEBUNiPoint3@@@Z
// Adapted bodies: the call that adds the node, from IPathingNodeGenerator::AddPathingNode (skyrim_shared/pathfinding/IPathingNodeGenerator_12418c0.cpp); DestructItems and RemoveLast in the header, from bsscript/SkyrimVM_9d7450.h
#include "WaterPathPathingNodeGenerator_1241da0.h"

// Adds a node at a point of a navmesh and hands it to the water functor; takes the node off again when that answers false.
bool WaterPathPathingNodeGenerator::AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent)
{
    nodes->Add(BSPathingLocation(a_location), a_tangent);

    const bool kept = ModifyLast(*nodes, WaterNodeAndTangentModifyFunctor(planePoint, planeNormal));
    if (!kept) {
        RemoveLast(*nodes);
    }
    return kept;
}
