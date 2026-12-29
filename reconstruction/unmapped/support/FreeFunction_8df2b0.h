// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::triangle, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/pathfinding/BSPathingLocation.h
// PathSearchRequest_8df2b0, PathSearch_8df2b0, NavmeshPoint_8df2b0, NavmeshPoint_8df2b0::navMeshInfo, NavmeshPoint_8df2b0::triangle, NavmeshPoint_8df2b0::location, request, GetRequest, GetReach, a_search, a_point, a_radius, a_points, a_from, a_to, a_reach, a_location, a_rhs, a_info, unk<offset>: GUESS(low)
// Function8df2b0, Function8def00, Function86a3f0, Function11b6ae0: GUESS(low); known by their addresses only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"

class BSNavmeshInfo;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_point, BSNavmeshInfo* a_info, std::uint16_t a_triangle);  // callee at 0x11b6900
    ~BSPathingLocation();                                                                       // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);                                 // callee at 0x11b6ae0

    NiPoint3       location;     // 00
    std::uint32_t  unk0C;        // 0C
    BSNavmeshInfo* navMeshInfo;  // 10
    void*          unk18[2];     // 18
    std::uint16_t  triangle;     // 28
    std::uint16_t  unk2A;        // 2A
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// What the search is made for. Partial view.
struct PathSearchRequest_8df2b0
{
    float GetReach() const { return unkC4; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint32_t unkC0;  // C0
    float         unkC4;        // C4
};
static_assert(offsetof(PathSearchRequest_8df2b0, unkC4) == 0xC4, "PathSearchRequest_8df2b0::unkC4 offset");

// The search. Partial view.
struct PathSearch_8df2b0
{
    const PathSearchRequest_8df2b0* GetRequest() const { return request; }

    void*                     unk00;    // 00
    PathSearchRequest_8df2b0* request;  // 08
};
static_assert(offsetof(PathSearch_8df2b0, request) == 0x08, "PathSearch_8df2b0::request offset");

// A point found on a navigation mesh.
struct NavmeshPoint_8df2b0
{
    BSNavmeshInfo* navMeshInfo;  // 00
    std::uint16_t  triangle;     // 08
    std::uint16_t  unk0A;        // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    NiPoint3       location;     // 18
    std::uint32_t  unk24;        // 24
};
static_assert(offsetof(NavmeshPoint_8df2b0, location) == 0x18, "NavmeshPoint_8df2b0::location offset");
static_assert(sizeof(NavmeshPoint_8df2b0) == 0x28, "NavmeshPoint_8df2b0 size");

// Collects the points near a place; false when there are none.
bool Function8def00(PathSearch_8df2b0* a_search, const NiPoint3& a_point, float a_radius, BSScrapArray<NavmeshPoint_8df2b0>& a_points);  // callee at 0x8def00

// guess: true when one point can be reached from the other.
bool Function86a3f0(const NiPoint3& a_from, const NiPoint3& a_to, float a_reach, float a_radius);  // callee at 0x86a3f0

bool Function8df2b0(PathSearch_8df2b0* a_search, const NiPoint3& a_point, float a_radius, BSPathingLocation& a_location);  // compared: 0x8df2b0
