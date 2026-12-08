// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bb710 hkWheelConstraintCinfo::CreateConstraintData
// Cookbook: 0x10bb710 26
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "hkWheelConstraintCinfo_10bb710.h"

std::uint32_t hkWheelConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpWheelConstraintData;
    }
    return sizeof(hkpWheelConstraintData);
}
