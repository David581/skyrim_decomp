// Source exposure: mixed (run-time type information of the image; CrashLogger PDB names; the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; getTransitionsFromAnyState is adapted from the Fallout 4 decompilation, as in the merged bshavok/hkbBehaviorGraph_b2cca0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe3950 CompileExpressionFunctor::VisitStateMachine
// CI hash: 0xbe3950 ?VisitStateMachine@CompileExpressionFunctor@@UEAA_NAEBVhkbContext@@PEBVhkbStateMachine@@AEBUNodeWeights@BShkbUtils@@AEAVPendingNodeList@5@@Z
// Adapted bodies: hkbStateMachine::getTransitionsFromAnyState, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141704c80.cpp:399, CC0-1.0
#include "FreeFunction_be3950.h"

// Prepares the conditions of all transitions of a state machine and puts the nodes of its states on the list.
bool CompileExpressionFunctor::VisitStateMachine(const hkbContext& a_context, const hkbStateMachine* a_machine, const BShkbUtils::NodeWeights& a_weights, BShkbUtils::PendingNodeList& a_pending)
{
    const std::int32_t numStates = a_machine->states._size;
    void* const        behavior = a_context.behavior;
    a_pending.SetAllocSize(numStates);
    for (std::int32_t i = 0; i < numStates; ++i) {
        const hkbStateMachine::StateInfo* const state = a_machine->states._data[i];
        hkbNode* const                          node = state->generator;
        if (state->transitions) {
            compileTransitionExpressions(a_context, state->transitions->transitions);
        }
        if (node) {
            a_pending.Emplace(node, behavior, a_weights.depth);
        }
    }

    hkArray<hkbStateMachine::TransitionInfo>* const wildcards = a_machine->getTransitionsFromAnyState();
    if (wildcards) {
        compileTransitionExpressions(a_context, *wildcards);
    }
    return true;
}
