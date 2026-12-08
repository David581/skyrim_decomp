// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10babd0 hkStiffSpringConstraintCinfo::CreateConstraintData
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "hkStiffSpringConstraintCinfo_10babd0.h"

std::uint32_t hkStiffSpringConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpStiffSpringConstraintData;
    }
    return sizeof(hkpStiffSpringConstraintData);
}
