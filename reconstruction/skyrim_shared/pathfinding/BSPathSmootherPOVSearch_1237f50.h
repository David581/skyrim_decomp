// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathSmootherPOVSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the merged Pathing_11bf0c0.h has the search too, but its search base cannot be constructed
// BSFastNavmeshTriHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in Pathing_11bf0c0.h
// BSNavmesh, BSPathingRequest, NiPoint3, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); by way of the included headers
// CreatePathingNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// request, start, goal, rayCast, validator, generator, triangles, edges, segmentEdges, navMesh, triangle, edge, location, a_*, kNoTriangle, unkNN, g_zeroPoint331c458: GUESS(low); as in Pathing_11bf0c0.h
// IPathSmootherRayCast, ISmoothingRayValidator, IPathingNodeGenerator: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/NiPoint3_8fcd50.h"
#include "AStarSearch_4e5840.h"

class BSNavmesh;
class BSPathingRequest;
struct IPathSmootherRayCast;
struct IPathingNodeGenerator;
struct ISmoothingRayValidator;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A triangle of a navmesh. It names no triangle at first.
struct BSFastNavmeshTriHandle
{
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSFastNavmeshTriHandle() : navMesh(nullptr), triangle(kNoTriangle) {}

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriHandle triangle;  // 00
    std::int32_t           edge;      // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A point on a triangle. It starts at the origin of no triangle.
struct BSFastNavmeshTriLocation
{
    BSFastNavmeshTriLocation() : location(g_zeroPoint331c458) {}

    BSFastNavmeshTriHandle triangle;  // 00
    NiPoint3               location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// Starts a search with nothing visited and no cost known, as the merged AStarSearch_4e5840.cpp does.
template <class State, class Link, int InlineCount>
inline AStarSearch<State, Link, InlineCount>::AStarSearch() :
    unk70(-1.0f),
    unk118(0),
    unk120(0),
    unk128(0),
    unk158(false)
{
}

// Searches for the smooth way through the triangles of a segment.
class BSPathSmootherPOVSearch : public AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>
{
public:
    // compared: 0x1237f50
    BSPathSmootherPOVSearch(const BSPathingRequest& a_request, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges,
        const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges, IPathSmootherRayCast& a_rayCast,
        ISmoothingRayValidator* a_validator, IPathingNodeGenerator* a_generator);
    ~BSPathSmootherPOVSearch() override;  // 00; at 0x12381e0

    // Has the generator make the nodes of a path from the corners and edges that the search went over. Compared: 0x123b4c0
    void CreatePathingNodes(const BSScrapArray<BSPathSmootherPOVNode>& a_nodes, const BSScrapArray<BSPathSmootherPOVLink>& a_links);

    const BSPathingRequest*                       request;       // 1A8
    BSFastNavmeshTriLocation                      start;         // 1B0
    BSFastNavmeshTriLocation                      goal;          // 1D0
    IPathSmootherRayCast*                         rayCast;       // 1F0
    ISmoothingRayValidator*                       validator;     // 1F8
    IPathingNodeGenerator*                        generator;     // 200
    const BSScrapArray<BSFastNavmeshTriLocation>* triangles;     // 208
    const BSScrapArray<BSFastNavmeshEdgeHandle>*  edges;         // 210
    BSScrapArray<BSFastNavmeshEdgeHandle>*        segmentEdges;  // 218
    BSScrapArray<void*>                           unk220;        // 220
    BSScrapArray<void*>                           unk240;        // 240
    BSScrapArray<void*>                           unk260;        // 260
    BSScrapArray<void*>                           unk280;        // 280
    BSScrapArray<void*>                           unk2A0;        // 2A0
    BSScrapArray<void*>                           unk2C0;        // 2C0
    void*                                         unk2E0;        // 2E0
    void*                                         unk2E8;        // 2E8
    void*                                         unk2F0;        // 2F0
};
static_assert(offsetof(BSPathSmootherPOVSearch, request) == 0x1A8, "BSPathSmootherPOVSearch::request offset");
static_assert(sizeof(BSPathSmootherPOVSearch) == 0x2F8, "BSPathSmootherPOVSearch size");
