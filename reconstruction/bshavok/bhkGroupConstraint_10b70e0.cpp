// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b70e0 bhkGroupConstraint::bhkGroupConstraint
// CI hash: 0x10b70e0 ??0bhkGroupConstraint@@QEAA@AEAUhkConstraintCinfo_1092200@@@Z
// Adapted bodies: none
#include "bhkGroupConstraint_10b70e0.h"

// Builds the wrapper together with its Havok constraint.
bhkGroupConstraint::bhkGroupConstraint(hkConstraintCinfo_1092200& a_info) :
    unk20(0)
{
    Unk_2E(&static_cast<bhkCinfo&>(a_info));
    ++g_bhkGroupConstraintCount_3338980;
}
