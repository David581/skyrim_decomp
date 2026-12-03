// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x47cc80 BGSProcedurePursue::Function47cc80
// Adapted bodies: none
#include "BGSProcedurePursue_47cc80.h"

IProcedure* BGSProcedurePursue::Function47cc80()
{
    IProcedure* procedure = nullptr;
    const ProcedureCreator* const creator = ProcedureFactoryManager::GetSingleton()->GetCreator(pursueFactoryName);
    if (creator) {
        procedure = creator->Create();
    }
    return procedure;
}
