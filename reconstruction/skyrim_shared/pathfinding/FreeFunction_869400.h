// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh, BSNavmesh::Function11deea0, BSNavmeshInfo::navMesh: STANDIN GUESS(low); the names the merged units skyrim_shared/pathfinding/BSNavmesh.h and BSPathingLocation_11b66b0.h use
// BSPathingLocation::Function11b70b0, BSPathingLocation::Function11b7080, BSNavmesh::Function11e3a50, a_triangle, a_point, a_height: GUESS(low)
// Function869400, NavmeshPoint869400, NavmeshTriangle869400, NavmeshTriangle869400::navMesh, NavmeshTriangle869400::triangle, NavmeshPoint869400::edge, NavmeshPoint869400::unk14, NavmeshPoint869400::point, NavmeshLine869400, NavmeshLine869400::start, NavmeshLine869400::end, Function86c310, LineOptions869400, a_start, a_end, a_out, a_line, a_first, a_second, a_location, a_navMeshInfo, a_other, BSNavmeshInfo::unk00, BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct BSNavmeshInfo;

class BSNavmesh
{
public:
    BSNavmeshInfo* Function11deea0() const;  // compared callee: 0x11deea0

    // Computes the height of a triangle at a point.
    void Function11e3a50(std::uint16_t a_triangle, const NiPoint3& a_point, float& a_height) const;  // compared callee: 0x11e3a50
};

struct BSNavmeshInfo
{
    std::uint8_t unk00[0x28];  // 00
    BSNavmesh*   navMesh;      // 28
};
static_assert(offsetof(BSNavmeshInfo, navMesh) == 0x28, "BSNavmeshInfo::navMesh offset");

class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_location, BSNavmeshInfo* a_navMeshInfo, std::uint16_t a_triangle);  // compared callee: 0x11b6900
    ~BSPathingLocation();                                                                                   // compared callee: 0x11b6ab0

    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // compared callee: 0x11b6ae0

    bool Function11b70b0() const;  // compared callee: 0x11b70b0
    bool Function11b7080() const;  // compared callee: 0x11b7080

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    void*          pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, navMeshInfo) == 0x10, "BSPathingLocation::navMeshInfo offset");
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A triangle of a navmesh.
struct NavmeshTriangle869400
{
    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(NavmeshTriangle869400) == 0x10, "NavmeshTriangle869400 size");

// A point on a triangle of a navmesh, and the edge it lies on.
struct NavmeshPoint869400 : public NavmeshTriangle869400
{
    NavmeshPoint869400() {}
    NavmeshPoint869400(BSNavmesh* a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) :
        NavmeshTriangle869400{a_navMesh, a_triangle},
        edge(-1),
        point(a_point)
    {}

    std::int32_t  edge;   // 10
    std::uint32_t unk14;  // 14
    NiPoint3      point;  // 18
};
static_assert(offsetof(NavmeshPoint869400, edge) == 0x10, "NavmeshPoint869400::edge offset");
static_assert(sizeof(NavmeshPoint869400) == 0x28, "NavmeshPoint869400 size");

// A straight line that starts on a navmesh.
struct NavmeshLine869400
{
    const NavmeshPoint869400* start;  // 00
    const NiPoint3*           end;    // 08
};

// An empty argument type; the callee reads neither of the two it is handed.
struct LineOptions869400
{
};

// Follows the line over the navmesh; true when it reaches its end, else a_out has the point where it left the mesh.
bool Function86c310(const NavmeshLine869400& a_line, const LineOptions869400& a_first, const LineOptions869400& a_second, NavmeshPoint869400& a_out);  // compared callee: 0x86c310

bool Function869400(const BSPathingLocation& a_start, const NiPoint3& a_end, BSPathingLocation& a_out);
