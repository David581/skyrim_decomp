// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x486190 BGSProcedureSleep::Function486190
// Adapted bodies: none
#include "BGSProcedureSleep_486190.h"

IProcedure* BGSProcedureSleep::Function486190()
{
    IProcedure* procedure = nullptr;
    const ProcedureCreator* const creator = ProcedureFactoryManager::GetSingleton()->GetCreator(sitSleepFactoryName);
    if (creator) {
        procedure = creator->Create();
    }
    return procedure;
}
