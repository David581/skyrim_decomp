// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names and layouts; merged units of this project; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatRayCastPath, RAYCASTPATH_RESULT, RAYCASTPATH_RESULT::kNone, RAYCASTPATH_RESULT::kSuccess, request, startLocation, endLocation, result, pathNodes, kNotOnMesh, PathNodes, CombatRayCastPath::GetResult, a_location, CopyNodes4f3240, BSPathManager, Get4d45c0, GetRayCastPathToNavMesh11f36e0: from skyrim/ai/combat/CombatRayCastPath_8de880.h, labelled there
// BSRayCastPathRequest, eType, spInitialPathRequest, StartLocation, GoalLocation, Edges, BSNavmeshEdgeLocation, BSTaskletManager, BSWin32TaskletManager, GetSingleton, Slot01, Slot02, Slot03, BSPathManagerUtils, QIsTaskletThread, GetCurrentThreadId: from skyrim_shared/pathfinding/BSPathBuilder_1207e10.h, labelled there
// BuildPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshEdgeLocation::mesh, triangle, edge, point, unk0A, unk0C, unk14, unk24: from skyrim_shared/pathfinding/BSPathBuilder_1207e10.h, labelled there
// kToEnd, kFromStart, ShareRequest, CopyEdges8e2eb0, aTarget, aSource, aEdges, aEnd, aStart, aRequest, aThreadID: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSRayCastPathRequest::kBetween, GetRayCastPath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A point on an edge of a navigation mesh's triangle.
struct BSNavmeshEdgeLocation
{
    BSNavmeshInfo* mesh;      // 00
    std::uint16_t  triangle;  // 08
    std::uint16_t  unk0A;     // 0A
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  edge;      // 10
    std::uint32_t  unk14;     // 14
    NiPoint3       point;     // 18
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// The request below owns a list of edges and gives its storage back in place; the edges themselves need no release.
template <>
inline BSTArray<BSNavmeshEdgeLocation>::~BSTArray()
{
    clear(true);
}

using PathNodes = BSTArray<BSPathingLocation>;

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kNone = 0,
    kSuccess = 1,
};

// Runs small jobs on threads of its own. Partial view: the slots after 03 and the members are left out.
class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();                       // 00
    virtual void Slot01();                             // 01
    virtual void Slot02() = 0;                         // 02
    virtual bool Slot03(std::uint32_t aThreadID) = 0;  // 03; guess: whether the thread is one of its own
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // external: 0xec3870
};

namespace BSPathManagerUtils
{
    // Whether the calling thread is one of the tasklet manager's own.
    inline bool QIsTaskletThread()
    {
        BSWin32TaskletManager* const manager = BSWin32TaskletManager::GetSingleton();
        const std::uint32_t          threadID = GetCurrentThreadId();
        return manager->Slot03(threadID);
    }
}

// What a search with rays has to find. In both kinds of search the known place goes into GoalLocation.
// The merged view declares the destructor as an external function; here the compiler makes it from the members.
struct BSRayCastPathRequest
{
    // The kinds of search that an actor in combat asks for: from a given start, to a given end, or between the two.
    static constexpr std::uint32_t kFromStart = 0;
    static constexpr std::uint32_t kToEnd = 1;
    static constexpr std::uint32_t kBetween = 2;

    std::uint32_t                     eType;                 // 00
    BSTSmartPointer<BSPathingRequest> spInitialPathRequest;  // 08
    BSPathingLocation                 StartLocation;         // 10
    BSPathingLocation                 GoalLocation;          // 40
    BSTArray<BSNavmeshEdgeLocation>   Edges;                 // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

// Builds paths on the navigation mesh.
class BSPathManager
{
public:
    static BSPathManager& Get4d45c0();  // external: 0x4d45c0

    RAYCASTPATH_RESULT GetRayCastPathToNavMesh11f36e0(const BSTSmartPointer<BSPathingRequest>& aRequest,
        const BSScrapArray<BSNavmeshEdgeLocation>& aEdges, const BSPathingLocation& aStart, BSScrapArray<BSPathingLocation>& aNodes,
        bool aAwayFromStart);  // external: 0x11f36e0

    RAYCASTPATH_RESULT GetRayCastPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSScrapArray<BSPathingLocation>& a_path);  // callee at 0x11f3580
};

void CopyNodes4f3240(const BSScrapArray<BSPathingLocation>& aSource, PathNodes& aTarget);                        // external: 0x4f3240
void CopyEdges8e2eb0(const BSScrapArray<BSNavmeshEdgeLocation>& aSource, BSTArray<BSNavmeshEdgeLocation>& aTarget);  // external: 0x8e2eb0

// Lets one pointer share the request of another; the new holder is counted before the old one is let go.
// The assignment operator of the merged BSTSmartPointer does not serve here: it first tests whether both already hold the
// same object, which the original does not do here. Both uses here fill a new request, whose pointer is empty.
inline void ShareRequest(BSTSmartPointer<BSPathingRequest>& aTarget, const BSTSmartPointer<BSPathingRequest>& aSource)
{
    BSPathingRequest* const old = aTarget._ptr;
    BSPathingRequest* const next = aSource._ptr;
    if (next) {
        next->IncRef();
    }
    aTarget._ptr = next;
    if (old && old->DecRef() == 0) {
        delete old;
    }
}

// A straight path that an actor in combat asked for.
class CombatRayCastPath
{
public:
    static constexpr std::uint8_t kNotOnMesh = 2;

    bool BuildPath(const BSScrapArray<BSNavmeshEdgeLocation>& aEdges, const BSPathingLocation& aEnd);    // compared: 0x8de640
    bool BuildPath(const BSPathingLocation& aStart, const BSScrapArray<BSNavmeshEdgeLocation>& aEdges);  // compared: 0x8de410
    bool BuildPath(const BSPathingLocation& aStart, const BSPathingLocation& aEnd);                    // compared: 0x8de1d0
    void BuildPath(BSRayCastPathRequest& aRequest);                                                     // external: 0x8deb50
    bool GetResult(BSPathingLocation& a_location);                                                      // external: 0x8de880

    BSTSmartPointer<BSPathingRequest> request;        // 00
    BSPathingLocation                 startLocation;  // 08
    BSPathingLocation                 endLocation;    // 38
    RAYCASTPATH_RESULT                result;         // 68
    PathNodes                         pathNodes;      // 70
};
static_assert(offsetof(CombatRayCastPath, pathNodes) == 0x70, "CombatRayCastPath::pathNodes offset");
