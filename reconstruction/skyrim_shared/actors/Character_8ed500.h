// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Character, Actor, TESObjectREFR, TESForm, CombatPath, CombatPathT, CombatPathRequestStraightPath, CombatPathDestinationLocation: EXE_RTTI
// NiPoint3, NiPoint3::x, ::y, ::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::CreateStraightPath, TESObjectREFR::Function2f3d30, CombatPath::Function8da190, CombatPath::Function8d95e0, CombatPath::unk08: GUESS(low)
// CombatPathRequestStraightPath::unk00, ::unk08, CombatPathDestinationLocation::location, ::space, ::radius, PathHeap8ed500, PathHeap8ed500::Allocate, PathHeapEnsure_cde810, g_pathHeap369a810, g_pathHeapState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class PathHeap8ed500
{
public:
    void* Allocate(std::size_t a_bytes, std::uint32_t a_alignment, bool a_aligned);
};

extern PathHeap8ed500 g_pathHeap369a810;
extern std::uint32_t  g_pathHeapState369ac98;
void                  PathHeapEnsure_cde810(PathHeap8ed500* a_heap, std::uint32_t* a_state);

// The game heap, set up on first use.
inline PathHeap8ed500* GetPathHeap()
{
    if (g_pathHeapState369ac98 != 2) {
        PathHeapEnsure_cde810(&g_pathHeap369a810, &g_pathHeapState369ac98);
    }
    return &g_pathHeap369a810;
}

struct NiPoint3
{
    // A user-written copy constructor, as the merged NiPoint3 stand-ins declare it
    // (for example reconstruction/gamebryo/nimain/BSOcclusionBox_fe5e90.h).
    NiPoint3(const NiPoint3& a_from) :
        x(a_from.x), y(a_from.y), z(a_from.z) {}

    float x;
    float y;
    float z;
};

class TESObjectREFR
{
public:
    TESForm* Function2f3d30() const;
};

class Actor : public TESObjectREFR
{
};

class CombatPath
{
public:
    static void* operator new(std::size_t a_bytes) { return GetPathHeap()->Allocate(a_bytes, 0, false); }

    explicit CombatPath(Actor* a_actor);
    virtual ~CombatPath();

    void Function8da190();
    void Function8d95e0(std::uint32_t a_speed);

    // 08
    std::uint8_t unk08[0x30];
};

class CombatPathRequestStraightPath
{
public:
    CombatPathRequestStraightPath() :
        unk00(0) {}

    // 00
    std::uint64_t unk00;
    // 08
    std::uint64_t unk08;
};

class CombatPathDestinationLocation
{
public:
    CombatPathDestinationLocation(const NiPoint3& a_location, TESForm* a_space, float a_radius) :
        location(a_location), space(a_space), radius(a_radius) {}

    // 00
    NiPoint3 location;
    // 10
    TESForm* space;
    // 18
    float radius;
};
static_assert(0x20 == sizeof(CombatPathDestinationLocation), "location destination size");

// The request (at 38) and the destination (at 48) are bases of the path.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* a_actor, const Destination& a_destination) :
        CombatPath(a_actor), Request(), Destination(a_destination) {}
    ~CombatPathT() override;
};
static_assert(0x68 == sizeof(CombatPathT<CombatPathRequestStraightPath, CombatPathDestinationLocation>), "straight path size");

class Character : public Actor
{
public:
    // Starts a straight combat path from this character to a_location.
    CombatPath* CreateStraightPath(const NiPoint3& a_location, float a_radius, std::uint32_t a_speed);
};
