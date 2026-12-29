// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling game-code names and bodies, 2013 map names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array, the movement state and the box with points come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentNavmeshBounds, IMovementPlannerAgent, IMovementPathManagerAgent: EXE_RTTI STANDIN; partial views, the members and slot names are guesses
// MovementAgent, movementState, IPipelineStageInterface, IMovementState, BSTArray, BSTSmallArrayHeapAllocator, BSScrapArrayAllocator, Owner_1246fa0: from skyrim/ai/movement/MovementAgent.h, skyrim/ai/movement/IPipelineStageInterface.h, skyrim/ai/movement/IMovementState_122cb80.h, bscore/BSTArray_ce0a20.h and unmapped/support/FreeFunction_1246fa0.h, labelled there
// ObstacleBounds122d770, ObstacleList122d770, PlannerRequest122d770: GUESS(low) STANDIN; the outlines are obstacles by the merged MovementPlannerAgentNavmeshBounds_122de40.h, the request is a partial view
// ObstacleTarget122d770, state, AppendTo, obstacles, unk00, unk28, unk50, Slot01, Slot02, a_request, a_target, item, last: GUESS(low)
#pragma once

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../unmapped/support/FreeFunction_1246fa0.h"
#include "IMovementState_122cb80.h"
#include "IPipelineStageInterface.h"
#include "MovementAgent.h"

#include <cstddef>
#include <cstdint>

// The outline of an obstacle: a box, its points and a state. The merged PathBounds1248040.h has the same object as one class; the copy
// that the image makes calls the copy constructor of the first part at 0x1246fa0, so here that part is a class of its own.
struct ObstacleBounds122d770 : public Owner_1246fa0
{
    std::uint32_t state;  // A0
};
static_assert(offsetof(ObstacleBounds122d770, state) == 0xA0, "ObstacleBounds122d770::state offset");
static_assert(sizeof(ObstacleBounds122d770) == 0xA8, "ObstacleBounds122d770 size");

// Outlines on a scratch heap.
using ObstacleTarget122d770 = BSTArray<ObstacleBounds122d770, BSScrapArrayAllocator>;

// Up to four outlines in place.
class ObstacleList122d770 : public BSTArray<ObstacleBounds122d770, BSTSmallArrayHeapAllocator<4 * sizeof(ObstacleBounds122d770)>>
{
public:
    // Appends copies of all outlines to a_target; false when there is no memory for them. The image also has this function on its own, at
    // 0x122e5b0.
    bool AppendTo(ObstacleTarget122d770& a_target) const
    {
        if (!a_target.Reserve(a_target.QSize() + QSize())) {
            return false;
        }
        for (ConstIterator item = Begin(), last = End(); item != last; ++item) {
            a_target.Add(*item);
        }
        return true;
    }
};
static_assert(sizeof(ObstacleList122d770) == 0x2B0, "ObstacleList122d770 size");

// What the planner is asked with; only the list to fill is known.
struct PlannerRequest122d770
{
    std::uint64_t          unk00[8];   // 00
    ObstacleTarget122d770* obstacles;  // 40
};
static_assert(offsetof(PlannerRequest122d770, obstacles) == 0x40, "PlannerRequest122d770::obstacles offset");

// The base at 0x18. The merged IMovementPlannerAgent_121dd60.h has a view of it up to slot 0x01.
class IMovementPlannerAgent : public IPipelineStageInterface
{
public:
    virtual void Slot01();                                                         // 01
    virtual void Slot02(const void*, const PlannerRequest122d770* a_request) = 0;  // 02
};

// The base at 0x20.
class IMovementPathManagerAgent : public IPipelineStageInterface
{
};

// guess: the planner that keeps an actor inside the bounds of the navmesh. Declared again because none of
// the merged MovementPlannerAgentNavmeshBounds.h, _122d5c0.h, _122d630.h and _122eca0.h has the parameters of slot 0x02 and typed outlines at 0x58.
class MovementPlannerAgentNavmeshBounds : public MovementAgent, public IMovementPlannerAgent, public IMovementPathManagerAgent
{
public:
    // Adds the agent's obstacles to the request's list while the movement state allows it.
    void Slot02(const void*, const PlannerRequest122d770* a_request) override;  // compared: 0x122d770

    std::uint64_t       unk28[5];   // 28
    std::uint64_t       unk50;      // 50
    ObstacleList122d770 obstacles;  // 58
};
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, obstacles) == 0x58, "MovementPlannerAgentNavmeshBounds::obstacles offset");
