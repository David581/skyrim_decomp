// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bc090 hkBreakableConstraintCinfo::CreateConstraintData
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "hkBreakableConstraintCinfo_10bc090.h"

std::uint32_t hkBreakableConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new (RouterHeapAlloc(sizeof(ahkpBreakableConstraintData))) ahkpBreakableConstraintData;
    }
    return sizeof(ahkpBreakableConstraintData);
}
