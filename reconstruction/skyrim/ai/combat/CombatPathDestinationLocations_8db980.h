// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathDestinationLocations, CombatPathingRequestMultiGoal, CombatPath: EXE_RTTI STANDIN; it is a guess that the function belongs to CombatPathDestinationLocations: it hands a list of world locations to the request of a path
// BSPathingLocation, BSPathingLocation::*, BSPathingStart, BSPathingGoal, BSPathingRequest, start, goal: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSWorldLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CombatPathingLocationGoal, CombatPathingLocationWeightedGoal, weight, goals, Pathing, MakePathingLocation, g_pathing31df208, GetPathingRequest: GUESS(low); as in the merged CombatPathRequestWeightedMultiGoal_8da800.h and CombatPath.h
// Function8db980, Destination, destinations, radius, GoalArray8db980, Emplace, Construct, AddGoal, kUnk1, kUnk2, CombatPathingRequestMultiGoal::flags, Slot*, unk*, a_*, index, request: GUESS(low)
// BSTArray, AddUninitialized, Functor, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

// A place in the game world.
struct BGSWorldLocation
{
    NiPoint3 location;  // 00
    void*    space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// The same place as the path system knows it.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_rhs);  // callee at 0x11b6600
    ~BSPathingLocation();                               // callee at 0x11b6ab0

    NiPoint3      location;          // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const BGSWorldLocation& a_location);  // callee at 0x4d7630
};
extern Pathing* g_pathing31df208;  // rva: 0x31df208

// A place that a path may lead to, and how near is near enough.
class CombatPathingLocationGoal
{
public:
    CombatPathingLocationGoal(const BSPathingLocation& a_location, float a_radius) : location(a_location), radius(a_radius) {}

    BSPathingLocation location;  // 00
    float             radius;    // 30
};
static_assert(sizeof(CombatPathingLocationGoal) == 0x38, "CombatPathingLocationGoal size");

// The same with a weight, which starts at zero.
class CombatPathingLocationWeightedGoal : public CombatPathingLocationGoal
{
public:
    CombatPathingLocationWeightedGoal(const BSPathingLocation& a_location, float a_radius) :
        CombatPathingLocationGoal(a_location, a_radius),
        weight(0.0f)
    {
    }

    float weight;  // 38
};
static_assert(sizeof(CombatPathingLocationWeightedGoal) == 0x40, "CombatPathingLocationWeightedGoal size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path is asked for.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint32_t  refCount;   // 08
    BSPathingStart start;      // 10
    BSPathingGoal  goal;       // 48
    std::uint64_t  unk98[13];  // 98
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// An array whose elements are built in place.
template <class T>
class GoalArray8db980 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Builds one more element at the end; returns its index, or kNoIndex without memory.
    template <class... Args>
    std::uint32_t Emplace(Args... a_args)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            Construct(index, a_args...);
        }
        return index;
    }

    // Builds the element at an index.
    template <class... Args>
    void Construct(std::uint32_t a_index, Args... a_args)
    {
        new (&this->QItems()[a_index]) T(a_args...);
    }
};

// A request with several goals; the path may lead to any of them.
class CombatPathingRequestMultiGoal : public BSPathingRequest
{
public:
    static constexpr std::uint32_t kUnk1 = 1 << 0;

    // Adds a goal without a weight of its own.
    void AddGoal(const BSPathingLocation& a_location, float a_radius) { goals.Emplace(a_location, a_radius); }

    std::uint32_t                                      unk100;  // 100
    std::uint32_t                                      flags;   // 104
    std::uint32_t                                      unk108;  // 108
    void*                                              unk110;  // 110
    GoalArray8db980<CombatPathingLocationWeightedGoal> goals;   // 118
};
static_assert(offsetof(CombatPathingRequestMultiGoal, flags) == 0x104, "CombatPathingRequestMultiGoal::flags offset");
static_assert(offsetof(CombatPathingRequestMultiGoal, goals) == 0x118, "CombatPathingRequestMultiGoal::goals offset");

class CombatPath
{
public:
    virtual ~CombatPath();                                        // 00
    virtual void                           Slot01();              // 01
    virtual void                           Slot02();              // 02
    virtual void                           Slot03();              // 03
    virtual void                           Slot04();              // 04
    virtual CombatPathingRequestMultiGoal* GetPathingRequest();  // 05
};

// The places that a path of a fight may lead to.
class CombatPathDestinationLocations
{
public:
    static constexpr std::uint8_t kUnk2 = 1 << 1;

    struct Destination
    {
        BGSWorldLocation location;  // 00
        float            radius;    // 18
    };
    static_assert(sizeof(Destination) == 0x20, "Destination size");

    void Function8db980(CombatPath* a_path);  // compared: 0x8db980

    BSTArray<Destination, BSTArrayHeapAllocator> destinations;  // 00
};
