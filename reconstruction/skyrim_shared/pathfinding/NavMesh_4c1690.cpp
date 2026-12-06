// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c1690 NavMesh::SetAltered
// Adapted bodies: none
#include "NavMesh_4c1690.h"

void NavMesh::SetAltered(bool altered)
{
    TESForm::SetAltered(altered);
    if (!IsFlagBitSet(formFlags, kTemporaryBit) && altered && Function4b9050()) {
        Function4b9050()->SetAltered(true);
    }
}
