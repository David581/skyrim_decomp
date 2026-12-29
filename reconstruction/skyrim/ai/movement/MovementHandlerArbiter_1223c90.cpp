// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets and virtual slots are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1223c90 MovementHandlerArbiter::RemoveAgent
// CI hash: 0x1223c90 ?RemoveAgent@MovementHandlerArbiter@@UEAA_NAEBV?$BSTSmartPointer@VMovementAgent_1223c90@@@@@Z
// Adapted bodies: MovementHandlerArbiter::RemoveAgent, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_8_o2.cpp:128 (CC0-1.0)
#include "MovementHandlerArbiter_1223c90.h"

// Drops the agent's handler interface from the list; false when the agent has none for this stage.
bool MovementHandlerArbiter::RemoveAgent(const BSTSmartPointer<MovementAgent_1223c90>& aspAgent)
{
    bool hasHandler = false;
    MovementAgent_1223c90* const agent = aspAgent.ptr;
    if (agent) {
        IMovementHandlerAgent* handler = agent->GetPipelineStageInterface(GetPipelineStage());
        hasHandler = handler != nullptr;
        if (hasHandler) {
            pAgentsA.RemoveAt(Find(pAgentsA, handler, 0, ArrayEqualFunctor<IMovementHandlerAgent*>()));
        }
    }
    return hasHandler;
}
