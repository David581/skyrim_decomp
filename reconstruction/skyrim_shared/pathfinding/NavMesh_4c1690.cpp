// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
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
