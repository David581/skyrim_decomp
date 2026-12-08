// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x48a370 BGSProcedureTreeConditionalItem::CreateExecState
// Adapted bodies: none
#include "BGSProcedureTreeConditionalItem_48a370.h"

ProcedureExecState* BGSProcedureTreeConditionalItem::CreateExecState()
{
    const BSFixedString& name = GetExecStateName();
    const ExecStateCreator* const stateCreator = ExecStateFactoryManager::GetSingleton()->GetCreator(name);
    if (stateCreator) {
        return stateCreator->Create();
    }
    return nullptr;
}
