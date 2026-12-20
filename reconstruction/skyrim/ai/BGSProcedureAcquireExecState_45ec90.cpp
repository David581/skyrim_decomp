// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45ec90 BGSProcedureAcquireExecState::`scalar deleting destructor'
// CI hash: 0x45ec90 ??_GBGSProcedureAcquireExecState@@UEAAPEAXI@Z
// The CrashLogger PDB (59818@2026.10.24) has AutoRegisterFactory_BSTDerivedCreator_CombatInventoryItemRanged_CombatObject::BSTCreateFactoryManager_uint_CombatObject_256::Func1 at this address; the vftable this destructor stores names the class used here.
#include "BGSProcedureAcquireExecState_45ec90.h"

BGSProcedureAcquireExecState::~BGSProcedureAcquireExecState()
{
    unk18 = 0;
    if (PooledState45d070* held = unk20) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk20 = nullptr;
}
