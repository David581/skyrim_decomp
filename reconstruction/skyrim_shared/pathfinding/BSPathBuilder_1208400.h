// Source exposure: mixed (sibling sources; the pinned image listing and its run-time type information; the sources of the included headers: community declarations, CrashLogger PDB names).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_5_f4.cpp:129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f4.cpp:194 (the name FindClosestOpenEdge, with a location)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f2.cpp:139 (the name FindClosestOpenEdge, with a virtual node)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_o2.cpp:487 (the name GetLog)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:796 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1044 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: operator+=, from NiPoint3::operator+= in the same block of the cited file (CC0-1.0)
// BSPathBuilder: EXE_RTTI
// CheckClosestEdgeToGoal, BSNavmeshEdgeLocation, meshInfo, triangle, locationFlags, edge, spRequest, spSolution: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged BSPathBuilder_1207e10.h has BSNavmeshEdgeLocation, the request and this class with other headers than this one
// FindClosestOpenEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLog: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathBuilder_1204a20.h, its own unit BSPathBuilder_120a5c0.h calls it Function120a5c0
// a_currentNode, a_destination, a_result, a_startingLocation: GUESS(low); after the sibling's apCurrentNode, apDestLocation, apRetPathingLocation and abStartingLocation
// IPathBuilder, Build: CRASHLOGGER_PDB(59818@2026.10.24)
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
// GetLoadedNavmesh: GUESS(low); as in the merged BSNavmesh_11e4f60.h
// BSNavmeshInfo_1208400, BSPathingLocation_1208400: GUESS(low) STANDIN; the classes of BSPathingLocation.h, which leaves these functions out
// point, unk14, unk24, a_point, a_offset, a_navmesh, a_location, a_navMeshInfo, a_triangle, a_lastVirtualNodeIndex, a_endEdges, a_endNodes, a_item: GUESS(low)
// NiPoint3, BSNavmeshInfo, BSPathingLocation, BSPathingRequest, BSPathingSolution: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// BSNavmesh_11b9630: from skyrim_shared/pathfinding/Pathing_11b9630.h, labelled there
// BSScrapArray, BSTSmartPointer: from bscore/BSScrapArray.h; IPathBuilderTracker: from unmapped/support/IPathBuilderTracker_1204500.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/Pathing_11b9630.h"
#include "unmapped/support/IPathBuilderTracker_1204500.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Moves a point by an offset.
inline NiPoint3& operator+=(NiPoint3& a_point, const NiPoint3& a_offset)
{
    a_point.x += a_offset.x;
    a_point.y += a_offset.y;
    a_point.z += a_offset.z;
    return a_point;
}

// The merged BSNavmeshInfo with one more function.
class BSNavmeshInfo_1208400 : public BSNavmeshInfo
{
public:
    // Gives the loaded navmesh without a share in it; false when it is not loaded.
    bool GetLoadedNavmesh(BSNavmesh_11b9630*& a_navmesh) const;  // callee at 0x11eaaa0
};

// A place on an edge of a triangle, which names the navmesh by its record.
struct BSNavmeshEdgeLocation
{
    BSNavmeshInfo_1208400* meshInfo;       // 00
    std::uint16_t          triangle;       // 08
    std::uint32_t          locationFlags;  // 0C
    std::int32_t           edge;           // 10
    std::uint32_t          unk14;          // 14
    NiPoint3               point;          // 18
    std::uint32_t          unk24;          // 24
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// The merged BSPathingLocation with one more constructor.
class BSPathingLocation_1208400 : public BSPathingLocation
{
public:
    BSPathingLocation_1208400(const NiPoint3& a_location, BSNavmeshInfo* a_navMeshInfo, std::uint16_t a_triangle);  // callee at 0x11b6900
};

// noinline: own body at 0x120a020, called there by the target
template <>
std::uint32_t BSScrapArray<BSPathingLocation>::Add(const BSPathingLocation& a_item);

class IPathBuilder
{
public:
    virtual ~IPathBuilder();    // 00
    virtual void Build() = 0;   // 01
};

// Finds the way for one request. Partial view up to the solution.
class BSPathBuilder : public IPathBuilder
{
public:
    ~BSPathBuilder() override;  // 00
    void Build() override;      // 01

    // Ends the path on the closest edge when that is near enough to the last virtual node.
    bool CheckClosestEdgeToGoal(std::uint32_t a_lastVirtualNodeIndex, const BSScrapArray<BSNavmeshEdgeLocation>& a_endEdges, BSScrapArray<BSPathingLocation>& a_endNodes);  // compared: 0x1208400

    // Finds the open edge closest to a location and hands out a location beside it; false when there is none nearby.
    bool FindClosestOpenEdge(BSPathingLocation a_location, BSPathingLocation& a_result, bool a_startingLocation);  // compared: 0x1209150

    // The same for a destination in the cell of a virtual node.
    bool FindClosestOpenEdge(BSVirtualPathingNode* a_currentNode, const NiPoint3& a_destination, BSPathingLocation* a_result, bool a_startingLocation);  // compared: 0x1209550

    // The tracker of the request, or the shared one that does nothing.
    IPathBuilderTracker* GetLog();  // callee at 0x120a5c0; its own body is compared in BSPathBuilder_120a5c0.cpp

    BSTSmartPointer<BSPathingRequest>  spRequest;   // 08
    BSTSmartPointer<BSPathingSolution> spSolution;  // 10
};
static_assert(offsetof(BSPathBuilder, spSolution) == 0x10, "BSPathBuilder::spSolution offset");
