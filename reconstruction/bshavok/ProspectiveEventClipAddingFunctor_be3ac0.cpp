// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through bscore/BSScrapArray.h, CrashLogger PDB names and sibling sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe3ac0 ProspectiveEventClipAddingFunctor_be3ac0::AddTargetNodes
// CI hash: 0xbe3ac0 ?AddTargetNodes@ProspectiveEventClipAddingFunctor_be3ac0@@UEAA_NPEAUWalkContext_be3ac0@@PEAVStateMachine_be3ac0@@PEAUNodePlace_be3ac0@@PEAVNodeList_be3ac0@@@Z
// Adapted bodies: none here; the array members are in bscore/BSScrapArray.h, which names their sources
#include "ProspectiveEventClipAddingFunctor_be3ac0.h"

// Follows the next events from a state machine; the nodes of the states reached by the last event are added to a_nodes.
bool ProspectiveEventClipAddingFunctor_be3ac0::AddTargetNodes(WalkContext_be3ac0* a_context, StateMachine_be3ac0* a_stateMachine, NodePlace_be3ac0* a_place, NodeList_be3ac0* a_nodes)
{
    bool added = false;
    if (!allEventsTaken && firstEvent < events->size()) {
        BSScrapArray<StateTarget_be3ac0> targets(5);
        if (CollectTargetStates(a_context, a_stateMachine, a_place->depth != 0 ? a_place->state : kAnyState, (*events)[firstEvent], &targets)) {
            a_place->weight = 1.0f;
            ++firstEvent;
            for (std::uint32_t i = 0; i < targets.size(); ++i) {
                if (firstEvent == events->size()) {
                    allEventsTaken = true;
                    StateMachine_be3ac0* const stateMachine = targets[i].stateMachine;
                    if (stateMachine) {
                        GraphNode_be3ac0* const node = stateMachine->states[stateMachine->getStateIndex(targets[i].state)]->generator;
                        if (node) {
                            a_nodes->Append(node, targets[i].path);
                            added = true;
                        }
                    }
                } else {
                    NodePlace_be3ac0 place = *a_place;
                    ++place.depth;
                    for (std::uint32_t j = 0; j < targets.size(); ++j) {
                        if (targets[j].stateMachine) {
                            void* const path = a_context->path;
                            a_context->path = targets[j].path ? targets[j].path : path;
                            place.state = static_cast<std::uint16_t>(targets[j].state);
                            added = AddTargetNodes(a_context, targets[j].stateMachine, &place, a_nodes) || added;
                            a_context->path = path;
                        }
                    }
                }
            }
            --firstEvent;
        }
    }
    return added;
}
