// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units; run-time type information, CrashLogger PDB names, community declarations and a 2013 linker map through the included headers).
// Code origin: the functor's body is original, from the pinned image listing; Sphere and BSPathSmootherPOV follow the merged skyrim_shared/pathfinding/FreeFunction_12431f0.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (names and types, by way of the merged FreeFunction_12431f0.h; not opened for this file; CC0-1.0)
// NodeAndTangentFunctor, Sphere, center, radius, BSFastNavmeshEdgeLocation, Location, BSPathSmootherPOV, eType, SphereData, EdgeHandle, fCostFactor, pAvoidNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged FreeFunction_12431f0.h
// NodeAndTangentFunctor::operator(), ModifyFunctor, KeepNodeFunctor12437f0, KeepNodeFunctor12437f0::operator(), nodes, modify, edge, a_angle, a_direction, a_pov, a_location: GUESS(low)
// AngleSinCos, ANGLE_DIRECTION: from AngleSinCosArc_123f8c0.h; WaterNodeAndTangentModifyFunctor, GetLast, RemoveLast: from WaterPathPathingNodeGenerator_1241da0.h; PathingNodeArray_12418c0, BSPathingNode, BSNavmeshEdgeLocation, BSFastNavmeshEdgeHandle, NiPoint3: by way of the latter; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AngleSinCosArc_123f8c0.h"
#include "WaterPathPathingNodeGenerator_1241da0.h"

// A ball. Declared again, like the types below, because the merged FreeFunction_12431f0.h has an edge handle and a point
// that cannot stand beside those of the node array's header.
struct Sphere
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(Sphere) == 0x10, "Sphere size");

// A place on an edge, in the form in which the search for a path works with it.
struct BSFastNavmeshEdgeLocation
{
    BSFastNavmeshEdgeHandle edge;      // 00
    NiPoint3                Location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

// The obstacle a path is smoothed around.
struct BSPathSmootherPOV
{
    std::uint32_t           eType;        // 00
    Sphere                  SphereData;   // 04
    BSFastNavmeshEdgeHandle EdgeHandle;   // 18
    float                   fCostFactor;  // 30
    BSPathSmootherPOV*      pAvoidNode;   // 38
};
static_assert(offsetof(BSPathSmootherPOV, SphereData) == 0x04, "BSPathSmootherPOV::SphereData offset");
static_assert(offsetof(BSPathSmootherPOV, EdgeHandle) == 0x18, "BSPathSmootherPOV::EdgeHandle offset");

// guess: the functor for a path that is not over water. It accepts every node as it is.
class KeepNodeFunctor12437f0
{
public:
    // Leaves the node alone.
    bool operator()(BSPathingNode&) const { return true; }
};

// Adds the node and its tangent for one angle of an arc, and shows the node to another functor, which may change or refuse it.
// The merged FreeFunction_12431f0.h declares the operator without the members and gives the one at 0x12437f0 the water functor;
// the image calls the water functor only in the one at 0x12438f0.
template <class ModifyFunctor>
struct NodeAndTangentFunctor
{
    bool operator()(const AngleSinCos& a_angle, ANGLE_DIRECTION a_direction, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_location);  // compared: 0x12437f0, 0x12438f0

    PathingNodeArray_12418c0& nodes;   // 00
    const ModifyFunctor&      modify;  // 08
};
static_assert(sizeof(NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>) == 0x10, "NodeAndTangentFunctor size");
