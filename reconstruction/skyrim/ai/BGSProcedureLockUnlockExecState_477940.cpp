// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x477940 BGSProcedureLockUnlockExecState::`scalar deleting destructor'
// CI hash: 0x477940 ??_GBGSProcedureLockUnlockExecState@@UEAAPEAXI@Z
#include "BGSProcedureLockUnlockExecState_477940.h"

BGSProcedureLockUnlockExecState::~BGSProcedureLockUnlockExecState()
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
