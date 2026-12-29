// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts, states and the search for a near edge corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_5_o2.cpp:370 (an unnamed function there; CC0-1.0)
// Adapted bodies: CombatPathBuilderStandard::Function8e15e0 from the merged unmapped/support/FreeFunction_8e15e0.cpp (CC0-1.0)
// CombatPathBuilderStandard, CombatPathBuilder, IPathBuilder, CombatPathingRequest: EXE_RTTI
// CombatPathBuilder_1411e5ad0::goal, ::point, ::raycast1, ::raycast2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's class for this builder, whose names the members of CombatPathBuilderStandard have here
// spRequest, spSolution, eState, uiStage, State, kStart, kRetry, kFailed, kDone, BuildPath, Advance, Slot02: from skyrim/ai/combat/CombatPathBuilder_8ded50.h, labelled there
// currentLocation: from unmapped/support/CombatPathBuilder_8dec00.h, labelled there
// Function8e15e0: GUESS(low); after the merged unmapped/support/FreeFunction_8e15e0.h
// Function86a3f0, a_first, a_second, a_minHeight, a_range: from unmapped/support/FreeFunction_86a3f0.h, labelled there
// g_combatPathingStartRayCastPathDistance, g_combatPathingGoalRayCastPathDistance: OBSERVED; after the setting names in the executable
// ConnectEndsToNavmesh, MoveGoalToNearEdge, Function8def00, goalRadius, kStageDone, kWaiting, kGivenUp, a_location, a_radius, a_edges, a_point: GUESS(low)
#pragma once

#include "CombatRayCastPath_8de410.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// How far from the start and from the goal of a path the navigation mesh is searched for an edge.
extern Setting g_combatPathingStartRayCastPathDistance;  // 0x20a3e18
extern Setting g_combatPathingGoalRayCastPathDistance;   // 0x20a3e30

// Tells whether two points are within the range on the ground and close enough in height.
// The merged unit declares it with a point type of its own, which has the same three coordinates.
bool Function86a3f0(const NiPoint3& a_first, const NiPoint3& a_second, float a_minHeight, float a_range);  // external: 0x86a3f0

// What a fighting actor asks a path for. Partial view: the members after those of the base are left out.
class CombatPathingRequest : public PathingRequest
{
};

class IPathBuilder
{
public:
    virtual ~IPathBuilder();       // 00
    virtual bool BuildPath() = 0;  // 01
};

// Finds a path in stages, one call of Advance after the other. The view of CombatPathBuilder_8ded50.h with one more member
// known; that header cannot be included, because its path classes are another set than those of the ray cast paths.
class CombatPathBuilder : public IPathBuilder
{
public:
    enum State : std::int32_t
    {
        kStart = 0,
        kRetry = 1,
        kFailed = 2,
        kDone = 3
    };

    ~CombatPathBuilder() override;  // 00
    bool BuildPath() override;      // 01
    virtual void Slot02() = 0;      // 02
    virtual void Advance() = 0;     // 03

    // guess: lists the edges of the navigation mesh around a location; false when there are none.
    bool Function8def00(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSNavmeshEdgeLocation>& a_edges);  // external: 0x8def00

    CombatPathingRequest* spRequest;        // 08
    BSPathingSolution*    spSolution;       // 10
    BSPathingLocation     currentLocation;  // 18; where the path starts
    State                 eState;           // 48
    std::uint32_t         uiStage;          // 4C
};
static_assert(offsetof(CombatPathBuilder, currentLocation) == 0x18, "CombatPathBuilder::currentLocation offset");
static_assert(offsetof(CombatPathBuilder, eState) == 0x48, "CombatPathBuilder::eState offset");

// The builder for a path to a known goal.
class CombatPathBuilderStandard : public CombatPathBuilder
{
public:
    // What a stage leaves in eState. The loop in CombatPathBuilder::BuildPath goes on to the next stage after the first,
    // comes back to the same stage with kRetry at its next call after the second, and ends for good after the third.
    static constexpr State kStageDone = kRetry;
    static constexpr State kWaiting = kFailed;
    static constexpr State kGivenUp = static_cast<State>(4);

    ~CombatPathBuilderStandard() override;  // 00
    void Advance() override;                // 03; compared elsewhere: 0x8e0250

    // The third stage, which the merged unmapped/support/FreeFunction_8e0250.h names Dispatch_8e0250::Handle2_8e0a50.
    void ConnectEndsToNavmesh();  // compared: 0x8e0a50

    // Whether a place is near enough to the wanted point. The merged unit of 0x8e15e0 drops the result.
    bool Function8e15e0(const NiPoint3& a_point) const
    {
        return Function86a3f0(point, a_point, spRequest->actorAttributes.height, goalRadius > 0.0f ? goalRadius : spRequest->goal.goalRadius);
    }

    bool MoveGoalToNearEdge(BSScrapArray<BSNavmeshEdgeLocation>& a_edges);

    BSPathingLocation goal;        // 050
    NiPoint3          point;       // 080; guess: the point that the path has to come near
    float             goalRadius;  // 08C; how near, or the distance of the request when it is not above zero
    CombatRayCastPath raycast1;    // 090; from the start to the navigation mesh
    CombatRayCastPath raycast2;    // 118; from the navigation mesh to the goal
};
static_assert(offsetof(CombatPathBuilderStandard, point) == 0x80, "CombatPathBuilderStandard::point offset");
static_assert(offsetof(CombatPathBuilderStandard, raycast2) == 0x118, "CombatPathBuilderStandard::raycast2 offset");
static_assert(sizeof(CombatPathBuilderStandard) == 0x1A0, "the size the deleting destructor frees");
