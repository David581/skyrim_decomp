// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through bscore/BSScrapArray.h, CrashLogger PDB names and sibling sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProspectiveEventClipAddingFunctor_be3ac0, StateMachine_be3ac0: EXE_RTTI STANDIN; views of BShkbUtils::ProspectiveEventClipAddingFunctor and hkbStateMachine, whose merged declarations lack what is used here
// BSScrapArray, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h, labelled there; getStateIndex, events, firstEvent, clips: the names of bshavok/BSIStateManagerModifier_bb2b60.h and bshavok/FreeFunction_bdfd10.h
// states, generator: GUESS(low); the names that bshavok/hkbStateMachine_af1980.h and the file format use for them
// GraphNode_be3ac0, StateInfo_be3ac0, WalkContext_be3ac0, NodePlace_be3ac0, StateTarget_be3ac0, NodeList_be3ac0, CollectTargetStates, Append, AddTargetNodes, Slot01, Slot02, Slot03, Slot04, Slot05, allEventsTaken, unkNN, kAnyState, path, weight, depth, state, stateMachine, a_context, a_stateMachine, a_state, a_event, a_targets, a_node, a_path, a_place, a_nodes, a_stateId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

// Any node of a behavior graph.
class GraphNode_be3ac0;

// One state of a state machine.
struct StateInfo_be3ac0
{
    std::uint64_t     unk00[0xB];  // 00
    GraphNode_be3ac0* generator;   // 58
};
static_assert(offsetof(StateInfo_be3ac0, generator) == 0x58, "StateInfo_be3ac0::generator offset");

class StateMachine_be3ac0
{
public:
    std::int32_t getStateIndex(std::int32_t a_stateId) const;  // callee at 0xaf4a30

    std::uint64_t      unk00[0x12];  // 00
    StateInfo_be3ac0** states;       // 90
};
static_assert(offsetof(StateMachine_be3ac0, states) == 0x90, "StateMachine_be3ac0::states offset");

// What the graph walk carries from node to node.
struct WalkContext_be3ac0
{
    void* unk00;  // 00
    void* path;   // 08
};

// What the walk knows of the place of a node in the graph.
struct NodePlace_be3ac0
{
    float         unk00;   // 00
    float         weight;  // 04
    std::uint16_t depth;   // 08
    std::uint16_t state;   // 0A
};
static_assert(sizeof(NodePlace_be3ac0) == 0xC, "NodePlace_be3ac0 size");

// A state that an event leads to.
struct StateTarget_be3ac0
{
    StateMachine_be3ac0* stateMachine;  // 00
    std::int32_t         state;         // 08
    void*                path;          // 10
};
static_assert(sizeof(StateTarget_be3ac0) == 0x18, "StateTarget_be3ac0 size");

// The nodes that the walk still has to visit.
class NodeList_be3ac0
{
public:
    std::uint32_t Append(GraphNode_be3ac0* a_node, void* a_path);  // callee at 0xbe1f70
};

// Lists the states that an event leads to from a state; false when there are none.
bool CollectTargetStates(WalkContext_be3ac0* a_context, StateMachine_be3ac0* a_stateMachine, std::uint32_t a_state, std::uint32_t a_event,
                         BSScrapArray<StateTarget_be3ac0>* a_targets);  // callee at 0xbe4d00

// Collects the clips that a behavior graph is about to play because of some events.
class ProspectiveEventClipAddingFunctor_be3ac0
{
public:
    static constexpr std::uint32_t kAnyState = 0xFFFFFFFF;

    virtual ~ProspectiveEventClipAddingFunctor_be3ac0();  // 00
    virtual void Slot01();                                // 01
    virtual void Slot02();                                // 02
    virtual void Slot03();                                // 03
    virtual void Slot04();                                // 04
    virtual void Slot05();                                // 05
    virtual bool AddTargetNodes(WalkContext_be3ac0* a_context, StateMachine_be3ac0* a_stateMachine, NodePlace_be3ac0* a_place, NodeList_be3ac0* a_nodes);  // 06, compared: 0xbe3ac0

    void*                        clips;           // 08
    BSScrapArray<std::uint32_t>* events;          // 10
    std::uint32_t                firstEvent;      // 18
    bool                         allEventsTaken;  // 1C
};
static_assert(sizeof(ProspectiveEventClipAddingFunctor_be3ac0) == 0x20, "ProspectiveEventClipAddingFunctor_be3ac0 size");
