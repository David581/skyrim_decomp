// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation).
// Code origin: the two release steps follow the pinned image listing; their names are those of the Fallout 4 decompilation.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:729
// PooledStateRecycling, a_location, a_state: GUESS(low) STANDIN; a holder for two functions the image has only inside others
// PooledStateRecycling::RecycleWorldLocation, PooledStateRecycling::RecycleExecState: GUESS(low); free functions in the Fallout 4 decompilation
// PooledState, StatePool, StatePools, PooledState45d070, StatePool45d070, StatePools45d070: from the included headers, labelled there
#pragma once

#include "skyrim/ai/BGSProcedureAcquireExecState_45ec90.h"
#include "skyrim/ai/PooledState.h"

// Gives the objects a procedure state holds back to the pools they came from.
class PooledStateRecycling
{
public:
    static void RecycleWorldLocation(PooledState* a_location)
    {
        if (a_location) {
            const void* const& kind = a_location->GetKind();
            StatePool* pool = StatePools::Get449860()->Find461a70(kind);
            if (pool) {
                pool->Give(a_location);
            }
        }
    }

    static void RecycleExecState(PooledState45d070* a_state)
    {
        if (a_state) {
            const void* const& kind = a_state->GetKind();
            StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
            if (pool) {
                pool->Give(a_state);
            }
        }
    }
};
