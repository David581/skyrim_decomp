// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1092200 bhkConstraint_1091ca0::Unk_2E
// CI hash: 0x1092200 ?Unk_2E@bhkConstraint_1091ca0@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkConstraint_1092200.h"

// Builds the Havok constraint from the settings and takes it over.
void bhkConstraint_1091ca0::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kConstraintMemoryContext);

    const auto* info = static_cast<hkConstraintCinfo_1092200*>(a_cinfo);
    auto* instance = new hkpConstraintInstance_1092200(info->GetEntityA(), info->GetEntityB(), static_cast<hkpConstraintData_1092200*>(info->createdData), info->priority);
    instance->data->SetSolvingMethod(hkpConstraintData_1092200::kStabilized);

    SetReferencedObject(instance);
    instance->removeReference();
    Unk_31(a_cinfo);
}
