// Source exposure: mixed (run-time type information of the image; CrashLogger PDB names; the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; getTransitionsFromAnyState is adapted from the Fallout 4 decompilation, as in the merged bshavok/hkbBehaviorGraph_b2cca0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141704c80.cpp:399 (getTransitionsFromAnyState and the classes of the state machine)
// hkbStateMachine, GraphInspectionFunctor, CompileExpressionFunctor: EXE_RTTI STANDIN; the image keeps the last one in an unnamed namespace, here it is declared outside of one
// getTransitionsFromAnyState, TransitionInfo, TransitionInfoArray, StateInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// states, wildcardTransitions, transitions, generator: OBSERVED; as in the merged bshavok/hkbBehaviorGraph_b2cca0.h and bshavok/hkbStateMachine_af50e0.h
// hkbContext, character, behavior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// compileTransitionExpressions, BShkbUtils, NodeWeights, Slot01, Slot02, Slot03, Slot04, Slot05, VisitStateMachine, PendingNode, PendingNodeList, Emplace, index, depth, node, unk00, unk08, a_*, numStates, i, state, wildcards: GUESS(low)
// hkArray: from bshavok/hkArray.h; BSTArray, BSScrapArray: from bscore/BSTArray_3c39c0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bshavok/hkArray.h"

class hkbNode;

class hkbContext
{
public:
    void* character;  // 00
    void* behavior;   // 08
};

class hkbStateMachine
{
public:
    // One transition; only lists of them are passed on here.
    struct TransitionInfo;

    struct TransitionInfoArray
    {
        std::uint8_t            unk00[0x10];  // 00
        hkArray<TransitionInfo> transitions;  // 10
    };

    struct StateInfo
    {
        std::uint8_t         unk00[0x50];  // 00
        TransitionInfoArray* transitions;  // 50
        hkbNode*             generator;    // 58
    };
    static_assert(offsetof(StateInfo, generator) == 0x58, "StateInfo::generator offset");

    // The transitions that can start in every state; null when the machine has none.
    hkArray<TransitionInfo>* getTransitionsFromAnyState() const
    {
        if (!wildcardTransitions) {
            return nullptr;
        }
        return &wildcardTransitions->transitions;
    }

    std::uint8_t         unk00[0x90];          // 00
    hkArray<StateInfo*>  states;               // 90
    TransitionInfoArray* wildcardTransitions;  // A0
};
static_assert(offsetof(hkbStateMachine, states) == 0x90, "hkbStateMachine::states offset");
static_assert(offsetof(hkbStateMachine, wildcardTransitions) == 0xA0, "hkbStateMachine::wildcardTransitions offset");

// guess: prepares the conditions of a list of transitions.
void compileTransitionExpressions(const hkbContext& a_context, hkArray<hkbStateMachine::TransitionInfo>& a_transitions);  // callee at 0xb2d810

namespace BShkbUtils
{
    // What the graph walk knows of the place of a node in the graph.
    struct NodeWeights
    {
        float         unk00;  // 00
        float         unk04;  // 04
        std::uint16_t unk08;  // 08
        std::uint16_t depth;  // 0A
    };

    // A node that the walk still has to look at.
    struct PendingNode
    {
        PendingNode(hkbNode* a_node, void* a_behavior, std::uint16_t a_depth) : node(a_node), behavior(a_behavior), depth(a_depth) {}

        hkbNode*      node;      // 00
        void*         behavior;  // 08
        std::uint16_t depth;     // 10
    };
    static_assert(sizeof(PendingNode) == 0x18, "PendingNode size");

    // The nodes that the walk still has to look at.
    class PendingNodeList : public BSScrapArray<PendingNode>
    {
    public:
        // Makes a new entry at the end; returns its index, or kNotFound when there is no room.
        std::uint32_t Emplace(hkbNode* a_node, void* a_behavior, std::uint16_t a_depth)
        {
            const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(PendingNode));
            if (index != kNotFound) {
                new (QBuffer() + index) PendingNode(a_node, a_behavior, a_depth);
            }
            return index;
        }
    };

    // Is shown the nodes of a behavior graph one after the other; a false result ends the walk.
    class GraphInspectionFunctor
    {
    public:
        virtual ~GraphInspectionFunctor();  // 00
        virtual bool Slot01();              // 01
        virtual bool Slot02();              // 02
        virtual bool Slot03();              // 03
        virtual bool Slot04();              // 04
        virtual bool Slot05();              // 05
        virtual bool VisitStateMachine(const hkbContext& a_context, const hkbStateMachine* a_machine, const NodeWeights& a_weights, PendingNodeList& a_pending);  // 06
    };
}

// Prepares the expressions of the nodes of a behavior graph.
class CompileExpressionFunctor : public BShkbUtils::GraphInspectionFunctor
{
public:
    bool VisitStateMachine(const hkbContext& a_context, const hkbStateMachine* a_machine, const BShkbUtils::NodeWeights& a_weights, BShkbUtils::PendingNodeList& a_pending) override;  // 06, compared: 0xbe3950
};
