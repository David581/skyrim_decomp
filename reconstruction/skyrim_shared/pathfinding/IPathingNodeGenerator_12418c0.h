// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:153 (the slots and their parameters)
// Adapted bodies: none.
// IPathingNodeGenerator: EXE_RTTI
// AddPathingNode, GenerateNodesForArc, GenerateNodesForSegment, BSPathSmootherPOV, AngleSinCosArc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshEdgeLocation: as in the merged Pathing_11be8f0.h; PathingNodeArray_12418c0, nodes, a_*: GUESS(low)
#pragma once

class PathingNodeArray_12418c0;
struct AngleSinCosArc;
struct BSNavmeshEdgeLocation;
struct BSPathSmootherPOV;
struct NiPoint3;

// Turns the corners and the straight pieces of a smoothed path into its nodes. The merged IPathingNodeGenerator_1241920.h leaves the parameters open.
struct IPathingNodeGenerator
{
    virtual ~IPathingNodeGenerator();                                                                    // 00
    virtual bool AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent);     // 01, compared: 0x12418c0
    virtual bool GenerateNodesForArc(const AngleSinCosArc& a_arc, const BSPathSmootherPOV& a_pov, const BSNavmeshEdgeLocation& a_exit,
        const BSNavmeshEdgeLocation& a_entry) = 0;                                                       // 02
    virtual bool GenerateNodesForSegment(const BSNavmeshEdgeLocation& a_exit, const BSNavmeshEdgeLocation& a_entry) = 0;  // 03

    PathingNodeArray_12418c0* nodes;  // 08
};
static_assert(sizeof(IPathingNodeGenerator) == 0x10, "IPathingNodeGenerator size");
