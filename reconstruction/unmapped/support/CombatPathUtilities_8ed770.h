// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger PDB names, sibling symbols and sibling code via project headers).
// Code origin: reconstructed using the combat path units of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// CombatPathUtilities, CreateOrbitPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via skyrim/ai/combat/CombatPath.h.
// CombatObject, CombatPath, CombatPathRequestOrbit, CombatPathDestinationLocation, CombatPathT: EXE_RTTI
// CombatPathRequestOrbit: CRASHLOGGER_PDB(59818@2026.10.24)
// fOrbitRadius: SYMBOLS(fo4-pdb); via CombatPathRequestOrbit_8daf60.h.
// OrbitPathLayout, pathingRequest, a_radius, a_location, a_actor, a_speed, g_defaultRadius19675c0: GUESS(low); from the request and path fields.
// AITimer, STATE: CRASHLOGGER_PDB(59818@2026.10.24); via CombatPathUtilities_8ed8d0.h.
// CombatPath::actorhandle, last_state, PathRetryTimer, speedcontroller, aiTimer, timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via CombatPathUtilities_8eda70.h.
// NiPoint3, TESForm, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via project headers.
// location, radius, pathState, pathSpeed, pathTimer, Function8da190, Function8d95e0: GUESS(low); via CombatPathUtilities_8ed8d0.h.
// The path stores suggest the request copy and trailing gap. The standalone size remains uncertain.
// Adapted bodies: CombatPathT constructor and operator new via CombatPathUtilities_8ed8d0.h from the cited file (CC0-1.0), destination constructor from the same header.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// A place: a position in an interior cell or in a world.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A flight request involving a circular path.
class CombatPathRequestOrbit
{
public:
    // CombatPathRequestOrbit_8daf60.h models a 0x10 prefix. Here the destination starts at path offset 0x50.
    explicit CombatPathRequestOrbit(float a_radius);  // 0x8daf60

    // A copied orbit request retains the pathing request and the radius.
    inline CombatPathRequestOrbit(const CombatPathRequestOrbit& other) :
        pathingRequest(other.pathingRequest), fOrbitRadius(other.fOrbitRadius)
    {}

    BSTSmartPointer<PathingRequest> pathingRequest;  // 00
    float fOrbitRadius;                             // 08
    // unk0C: GUESS(low); untouched range before the destination at path offset 0x50.
    std::uint8_t unk0C[0xC];                        // 0C
};
static_assert(sizeof(CombatPathRequestOrbit) == 0x18, "orbit request size");

class CombatPathDestinationLocation
{
public:
    // Copies the target location and radius.
    CombatPathDestinationLocation(const BGSWorldLocation& a_location, float a_radius) : location(a_location), radius(a_radius) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

enum class STATE : std::int32_t;

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    ActorHandle   actorhandle;      // 10
    STATE         pathState;        // 14
    STATE         last_state;       // 18
    std::uint32_t pathSpeed;        // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       pathTimer;        // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path made of what it asks for and where it goes.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Allocates a path through the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Takes a copy of the request and its destination.
    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor),
        Request(a_request),
        Destination(a_destination)
    {}
    ~CombatPathT() override;  // 00
};
using OrbitPathLayout = CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation>;
static_assert(offsetof(OrbitPathLayout, location) == 0x50, "destination offset");
static_assert(sizeof(CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation>) == 0x70, "orbit path size");

extern const float g_defaultRadius19675c0;  // 0x19675c0

class CombatPathUtilities
{
public:
    static CombatPath* CreateOrbitPath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_speed);
};
