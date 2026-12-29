// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units; names from the 2013 linker map through a merged unit; community declarations through the included headers).
// Code origin: from the pinned image listing; DestructItems and RemoveLast follow bsscript/SkyrimVM_9d7450.h; the layout follows the merged constructor 0x1241d30 (skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241d30.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: DestructItems and RemoveLast, from BSTArray::DestructItems and BSTArray::RemoveLast of bsscript/SkyrimVM_9d7450.h, on the node array whose merged header has neither
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:198 resembles RemoveLast (cited by the merged unit; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_2_f4_mbsscraparray-bstarray.cpp:68 resembles DestructItems (cited by the merged unit; not opened for this file; CC0-1.0)
// WaterPathPathingNodeGenerator: EXE_RTTI STANDIN; declared again because the merged WaterPathPathingNodeGenerator_1241d30.h has a base without its slots and points of a type of its own
// WaterNodeAndTangentModifyFunctor: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WaterNodeAndTangentModifyFunctor::planePoint, WaterNodeAndTangentModifyFunctor::planeNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged WaterNodeAndTangentModifyFunctor_1243a40.h, whose path types cannot stand beside those of the base class's unit, so the functor is declared again without its body
// DestructItems, RemoveLast: SYMBOLS(tesv-2013-map); as in the merged SkyrimVM_9d7450.h
// unk10, unk18, unk1C, GetLast, ModifyLast, kept, node, i, a_nodes, a_index, a_count, a_modify, a_planePoint, a_planeNormal, a_node, a_location, a_tangent, a_arc, a_pov, a_exit, a_entry: GUESS(low)
// WaterPathPathingNodeGenerator::planePoint, WaterPathPathingNodeGenerator::planeNormal: GUESS(low); named after the functor that receives them
// IPathingNodeGenerator, AddPathingNode, GenerateNodesForArc, GenerateNodesForSegment, AngleSinCosArc, BSPathSmootherPOV: from IPathingNodeGenerator_12418c0.h; PathingNodeArray_12418c0: from PathingNodeArray_12418c0.h; BSNavmeshEdgeLocation, BSPathingLocation, BSPathingNode, NiPoint3: from Pathing_11be8f0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "IPathingNodeGenerator_12418c0.h"
#include "PathingNodeArray_12418c0.h"

// Lifts the nodes of a path to the surface of the water.
class WaterNodeAndTangentModifyFunctor
{
public:
    // Remembers the plane of the water surface.
    WaterNodeAndTangentModifyFunctor(const NiPoint3& a_planePoint, const NiPoint3& a_planeNormal) :
        planePoint(&a_planePoint), planeNormal(&a_planeNormal)
    {}

    bool operator()(BSPathingNode& a_node) const;  // callee at 0x1243a40

private:
    const NiPoint3* planePoint;   // 00
    const NiPoint3* planeNormal;  // 08
};
static_assert(sizeof(WaterNodeAndTangentModifyFunctor) == 0x10, "WaterNodeAndTangentModifyFunctor size");

// The last node of the array; there has to be one.
inline BSPathingNode& GetLast(PathingNodeArray_12418c0& a_nodes)
{
    return a_nodes[a_nodes.size() - 1];
}

// Destroys a number of nodes, starting at an index.
inline void DestructItems(PathingNodeArray_12418c0& a_nodes, std::uint32_t a_index, std::uint32_t a_count)
{
    BSPathingNode* node = &a_nodes[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        node->~BSPathingNode();
        ++node;
    }
}

// Takes the last node off the array; there has to be one.
inline void RemoveLast(PathingNodeArray_12418c0& a_nodes)
{
    DestructItems(a_nodes, a_nodes._size - 1, 1);
    a_nodes._size = a_nodes._size - 1;
}

// Hands the last node of the array to the functor and gives its answer.
inline bool ModifyLast(PathingNodeArray_12418c0& a_nodes, const WaterNodeAndTangentModifyFunctor& a_modify)
{
    return a_modify(GetLast(a_nodes));
}

// Turns the corners and the straight pieces of a smoothed path over water into its nodes.
struct WaterPathPathingNodeGenerator : public IPathingNodeGenerator
{
    ~WaterPathPathingNodeGenerator() override;  // 00
    bool AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent) override;  // 01, compared: 0x1241da0
    bool GenerateNodesForArc(const AngleSinCosArc& a_arc, const BSPathSmootherPOV& a_pov, const BSNavmeshEdgeLocation& a_exit,
        const BSNavmeshEdgeLocation& a_entry) override;  // 02, at 0x1241e70
    bool GenerateNodesForSegment(const BSNavmeshEdgeLocation& a_exit, const BSNavmeshEdgeLocation& a_entry) override;  // 03, at 0x1241f80

    void*         unk10;        // 10
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    NiPoint3      planePoint;   // 20
    NiPoint3      planeNormal;  // 2C
};
static_assert(offsetof(WaterPathPathingNodeGenerator, planePoint) == 0x20, "planePoint offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, planeNormal) == 0x2C, "planeNormal offset");
static_assert(sizeof(WaterPathPathingNodeGenerator) == 0x38, "WaterPathPathingNodeGenerator size");
