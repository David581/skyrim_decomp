// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb76080 hkpBreakableConstraintData::~hkpBreakableConstraintData
// CI hash: 0xb76080 ??1hkpBreakableConstraintData@@UEAA@XZ
#include "hkpBreakableConstraintData_b76080.h"

// Does its own cleanup, then hands over to hkpConstraintData.
hkpBreakableConstraintData::~hkpBreakableConstraintData()
{
    unk30->RemoveReference();
}
