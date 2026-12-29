// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through bscore/BSTArray_ce0a20.h and gamebryo/nimain/NiPoint3_8fcd50.h also sibling names and bodies and 2013 map names).
// Code origin: original; written from the pinned image listing over the merged engine array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, CombatPathingRequestMultiGoal: EXE_RTTI
// BSPathingLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the name the merged headers give the class with this copy constructor
// GoalLocation_8ef250, Goal_8ef250, NavmeshTriangle_8ef250, TriangleLocation_8ef250, goals, locations, position, unk00, unk08, unk0C, unk10, unk18, unk20, unk28, unk30, unk38, unk148, a_other: GUESS(low) STANDIN
// BSNavmesh: EXE_RTTI
// navMesh, triIndex: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatPathingGoalPolicy.h
// Adapted bodies: the copy constructor of NavmeshTriangle_8ef250, from NavmeshTriangleHandle of the merged skyrim/ai/combat/CombatPathingGoalPolicy.h
// BSTArray, BSTArrayHeapAllocator, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

class BSNavmesh;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A place with a number of its own.
struct GoalLocation_8ef250
{
    BSPathingLocation location;  // 00
    std::uint32_t     unk30;     // 30
};
static_assert(sizeof(GoalLocation_8ef250) == 0x38, "GoalLocation_8ef250 size");

// One goal of the request.
struct Goal_8ef250 : public GoalLocation_8ef250
{
    std::uint32_t unk38;  // 38
};
static_assert(sizeof(Goal_8ef250) == 0x40, "Goal_8ef250 size");

// One triangle of a navigation mesh, as in the merged skyrim/ai/combat/CombatPathingGoalPolicy.h.
struct NavmeshTriangle_8ef250
{
    NavmeshTriangle_8ef250(const NavmeshTriangle_8ef250& a_other) : navMesh(a_other.navMesh), triIndex(a_other.triIndex) {}

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triIndex;  // 08
};
static_assert(sizeof(NavmeshTriangle_8ef250) == 0x10, "NavmeshTriangle_8ef250 size");

// A point on a triangle.
struct TriangleLocation_8ef250 : public NavmeshTriangle_8ef250
{
    NiPoint3 position;  // 10
};
static_assert(sizeof(TriangleLocation_8ef250) == 0x20, "TriangleLocation_8ef250 size");

class CombatPathingRequest
{
public:
    CombatPathingRequest(const CombatPathingRequest& a_other);  // callee at 0x887c50
    virtual ~CombatPathingRequest();                            // 00, callee at 0x8e4de0

    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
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
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
};
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// Asks for a path to the best of several goals.
class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    CombatPathingRequestMultiGoal(const CombatPathingRequestMultiGoal& a_other);  // compared: 0x8ef250
    ~CombatPathingRequestMultiGoal() override;                                      // 00

    BSTArray<Goal_8ef250, BSTArrayHeapAllocator>             goals;      // 118
    BSTArray<TriangleLocation_8ef250, BSTArrayHeapAllocator> locations;  // 130
    std::uint32_t                                             unk148;     // 148
};
static_assert(offsetof(CombatPathingRequestMultiGoal, locations) == 0x130, "CombatPathingRequestMultiGoal::locations offset");
static_assert(sizeof(CombatPathingRequestMultiGoal) == 0x150, "CombatPathingRequestMultiGoal size");
