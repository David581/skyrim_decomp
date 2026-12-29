// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSNavmesh, Pathing, FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ, FindTriangleForLocationWaterFilter: EXE_RTTI; the bases of TESObjectREFR are left out
// BSPathingLocation, FindTriangleForLocationWaterFilter::FindTriangleForLocationWaterFilter, FindTriangleForLocationFilter::IsValidTri, TESObjectREFR::GetWaterHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmesh::triangles, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR::objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::flags, BSNavmeshTriangle::IsWater, BSNavmeshTriangle::kWaterBit: GUESS(low); as in the merged unit skyrim_shared/pathfinding/FindTriangleForLocationWaterFilter_11b8fe0
// NavMeshTrianglePoint, NavMeshTrianglePoint::navMesh, NavMeshTrianglePoint::triangle, NavMeshTrianglePoint::point: GUESS(low); the layout of NavMeshTrianglePoint11b66b0 in the merged unit skyrim_shared/pathfinding/BSPathingLocation_11b66b0
// TESObjectREFR::IsOverWaterTriangle, Pathing::Function4d71a0, BSPathingLocation::Function11b70d0, BSPathingLocation::GetTrianglePoint11b6fc0, g_pathing, FindTriangleForLocationFilterCheckDeltaZ::maxAbove, FindTriangleForLocationFilterCheckDeltaZ::maxBelow, FindTriangleForLocationWaterFilter::waterHeight, a_waterHeight, a_triangleFilter, a_out, a_ref: GUESS(low)
// BSNavmeshInfo, BSNavmeshInfoArray, BSPathingCell, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingLocation_11b66b0.h
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
// BSNavmesh::unk00, BSNavmesh::unk08, BSNavmesh::unk10, BSNavmesh::unk18, BSNavmesh::unk20: GUESS(low); not used here, the types are guesses
// NavMeshTrianglePoint::unk0A, NavMeshTrianglePoint::unk0C: GUESS(low); not used here, the types are guesses
// TESObjectREFR::sourceFiles, TESObjectREFR::formFlags, TESObjectREFR::formID, TESObjectREFR::inGameFormFlags, TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk00, TESObjectREFR::unk1B, TESObjectREFR::unk1C, TESObjectREFR::unk20, TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); not used here, the types are guesses
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectREFR;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the triangle lies in water.
    bool IsWater() const { return (flags >> kWaterBit) & 1; }

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

class BSNavmesh
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    BSNavmeshTriangle* triangles;    // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a navmesh and a point on it.
struct NavMeshTrianglePoint
{
    BSNavmesh*    navMesh;           // 00
    std::uint16_t triangle;          // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    NiPoint3      point{ 0, 0, 0 };  // 10
};
static_assert(offsetof(NavMeshTrianglePoint, point) == 0x10, "NavMeshTrianglePoint::point offset");

// Decides which navmesh triangles a search for a location may take.
class FindTriangleForLocationFilter
{
public:
    virtual ~FindTriangleForLocationFilter() {}  // 00
    virtual bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const = 0;  // 01
};

class FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
public:
    bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const override;  // 01

    float maxAbove;  // 08
    float maxBelow;  // 0C
};

class FindTriangleForLocationWaterFilter : public FindTriangleForLocationFilterCheckDeltaZ
{
public:
    explicit FindTriangleForLocationWaterFilter(float a_waterHeight);  // callee at 0x11b8fb0

    bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const override;  // 01

    float waterHeight;  // 10
};
static_assert(sizeof(FindTriangleForLocationWaterFilter) == 0x18, "FindTriangleForLocationWaterFilter size");

struct BSNavmeshInfo;
struct BSNavmeshInfoArray;
class BSPathingCell;

class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    bool Function11b70d0(const FindTriangleForLocationFilter& a_triangleFilter);  // callee at 0x11b70d0
    bool GetTrianglePoint11b6fc0(NavMeshTrianglePoint& a_out) const;      // callee at 0x11b6fc0

    NiPoint3            location;          // 00
    std::uint32_t       unk0C;             // 0C
    BSNavmeshInfo*      navMeshInfo;       // 10
    BSNavmeshInfoArray* navMeshInfoArray;  // 18
    BSPathingCell*      pathingCell;       // 20
    std::uint16_t       triangle;          // 28
    std::uint8_t        flags;             // 2A
    std::uint8_t        clientData;        // 2B
    std::uint32_t       unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    BSPathingLocation Function4d71a0(TESObjectREFR* a_ref);  // callee at 0x4d71a0
};
extern Pathing* g_pathing;

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR
{
public:
    // Tells whether the reference is below the water surface and its navmesh triangle is marked as water.
    bool IsOverWaterTriangle();  // compared: 0x6a6a40

    float GetWaterHeight() const;  // callee at 0x2f5860

    void* unk00;  // 00
    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    std::uint32_t refCount;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
