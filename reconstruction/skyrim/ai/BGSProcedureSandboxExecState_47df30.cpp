// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47df30 BGSProcedureSandboxExecState::~BGSProcedureSandboxExecState
// CI hash: 0x47df30 ??1BGSProcedureSandboxExecState@@UEAA@XZ
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_47df30.h"

// Empties the list of targets and gives the running procedure and the location back to the pools they came from.
BGSProcedureSandboxExecState::~BGSProcedureSandboxExecState()
{
    Function482320();
    if (potentialTargets.data) {
        potentialTargets.Deallocate();
        potentialTargets.size = 0;
    }
    if (PooledState45d070* const held = procedureExecState) {
        const void* const& kind = held->GetKind();
        StatePool45d070* const pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    procedureExecState = nullptr;
    if (PooledState* const held = location) {
        const void* const& kind = held->GetKind();
        StatePool* const pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    location = nullptr;
}
