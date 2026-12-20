// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x467d70 BGSProcedureEscortExecState::`scalar deleting destructor'
// CI hash: 0x467d70 ??_GBGSProcedureEscortExecState@@UEAAPEAXI@Z
#include "BGSProcedureEscortExecState_467d70.h"

// Gives the state at 0x08 back to the pool its kind came from, then releases the object at 0x28 and frees the array at 0x10.
BGSProcedureEscortExecState::~BGSProcedureEscortExecState()
{
    if (PooledState* held = unk08) {
        const void* const& kind = held->GetKind();
        StatePool* pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk08 = nullptr;
}
