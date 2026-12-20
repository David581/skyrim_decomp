// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x487c10 BGSProcedureSitSleepExecState::`scalar deleting destructor'
// CI hash: 0x487c10 ??_GBGSProcedureSitSleepExecState@@UEAAPEAXI@Z
#include "BGSProcedureSitSleepExecState_487c10.h"

BGSProcedureSitSleepExecState::~BGSProcedureSitSleepExecState()
{
    unk08 = 0;
    unk20 = 1;
    if (PooledState45d070* held = unk10) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk10 = nullptr;
}
