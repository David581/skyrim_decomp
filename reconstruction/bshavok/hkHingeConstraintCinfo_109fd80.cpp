// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109fd80 hkHingeConstraintCinfo::CreateConstraintData
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "hkHingeConstraintCinfo_109fd80.h"

std::uint32_t hkHingeConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpHingeConstraintData;
    }
    return sizeof(hkpHingeConstraintData);
}
