// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers: sibling game-code names and bodies, 2013 map names, community headers).
// Code origin: original declarations from the pinned image listing; the base class and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyHover: EXE_RTTI
// PathingRequest, PathingRequestFly: from PathingRequestFly_4f5290.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24); as in PathingLocationArray_4f3910.h
// FlyHoverGoal: GUESS(low); the name that FlyHoverGoals_4f6700.h uses
// BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// FlyHoverGoal::unk00 to unk48, BSPathingLocation::unk0C, BSPathingLocation::unk2C, hoverPoint, goals, a_other, a_rhs: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "PathingRequestFly_4f5290.h"

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSNavmeshInfo;
class BSPathingCell;

// A place on the navmesh.
struct BSPathingLocation
{
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600
    ~BSPathingLocation();                                 // callee at 0x11b6ab0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20, a counted reference
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A place to hover at.
struct FlyHoverGoal
{
    float             unk00;     // 00
    float             unk04;     // 04
    float             unk08;     // 08
    float             unk0C;     // 0C
    BSPathingLocation location;  // 10
    float             unk40;     // 40
    float             unk44;     // 44
    float             unk48;     // 48
};
static_assert(offsetof(FlyHoverGoal, location) == 0x10, "FlyHoverGoal::location offset");
static_assert(sizeof(FlyHoverGoal) == 0x50, "FlyHoverGoal size");

// A request for a flight path that keeps the flyer in the air.
class PathingRequestFlyHover : public PathingRequestFly
{
public:
    PathingRequestFlyHover(const PathingRequestFlyHover& a_rhs);  // compared: 0x4f6150
    ~PathingRequestFlyHover() override;

    NiPoint3                                      hoverPoint;  // 128
    BSTArray<FlyHoverGoal, BSTArrayHeapAllocator> goals;       // 138
};
static_assert(offsetof(PathingRequestFlyHover, hoverPoint) == 0x128, "PathingRequestFlyHover::hoverPoint offset");
static_assert(offsetof(PathingRequestFlyHover, goals) == 0x138, "PathingRequestFlyHover::goals offset");
static_assert(sizeof(PathingRequestFlyHover) == 0x150, "PathingRequestFlyHover size");
