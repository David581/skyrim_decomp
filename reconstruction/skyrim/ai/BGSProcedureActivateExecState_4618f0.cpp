// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4618f0 BGSProcedureActivateExecState::`scalar deleting destructor'
// CI hash: 0x4618f0 ??_GBGSProcedureActivateExecState@@UEAAPEAXI@Z
#include "BGSProcedureActivateExecState_4618f0.h"

BGSProcedureActivateExecState::~BGSProcedureActivateExecState()
{
    unk08 = 0;
    unk10 = 0;
    if (PooledState* held = unk18) {
        const void* const& kind = held->GetKind();
        StatePool* pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk18 = nullptr;
}
