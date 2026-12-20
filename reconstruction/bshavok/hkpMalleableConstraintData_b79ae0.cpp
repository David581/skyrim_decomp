// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb79ae0 hkpMalleableConstraintData::~hkpMalleableConstraintData
// CI hash: 0xb79ae0 ??1hkpMalleableConstraintData@@UEAA@XZ
#include "hkpMalleableConstraintData_b79ae0.h"

// Does its own cleanup, then hands over to hkpConstraintData.
hkpMalleableConstraintData::~hkpMalleableConstraintData()
{
    unk18->RemoveReference();
}
