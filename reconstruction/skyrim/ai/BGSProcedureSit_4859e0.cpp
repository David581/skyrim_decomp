// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4859e0 BGSProcedureSit::Function4859e0
// Adapted bodies: none
#include "BGSProcedureSit_4859e0.h"

IProcedure* BGSProcedureSit::Function4859e0()
{
    IProcedure* procedure = nullptr;
    const ProcedureCreator* const creator = ProcedureFactoryManager::GetSingleton()->GetCreator(sitSleepFactoryName);
    if (creator) {
        procedure = creator->Create();
    }
    return procedure;
}
