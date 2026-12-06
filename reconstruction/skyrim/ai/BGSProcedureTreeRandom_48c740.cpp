// Source exposure: mixed (CrashLogger PDB names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x48c740 BGSProcedureTreeRandom::Clone
// Adapted bodies: none
#include "BGSProcedureTreeRandom_48c740.h"

BGSProcedureTreeRandom* BGSProcedureTreeRandom::Clone()
{
    const std::uint64_t typeKey = GetTypeKey();
    BGSProcedureTreeRandom* created = nullptr;
    ProcedureTreeCreator* creator = GetCreatorTable45adc0()->Find45d070(typeKey);
    if (creator) {
        created = creator->Create();
    }
    created->conditions.storage.Reserve48d360(conditions.size);
    created->Finish48c7b0();
    return created;
}
