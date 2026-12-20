// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45f2e0 BGSProcedureActivateExecState::~BGSProcedureActivateExecState
// CI hash: 0x45f2e0 ??1BGSProcedureActivateExecState@@UEAA@XZ
#include "BGSProcedureActivateExecState_45f2e0.h"

// Does its own cleanup, then destroys the member at 0x20, then hands over to BGSTypedItem.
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
