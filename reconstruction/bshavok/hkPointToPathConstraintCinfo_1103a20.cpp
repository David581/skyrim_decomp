// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1103a20 hkPointToPathConstraintCinfo::CreateConstraintData
// Cookbook: 0x1103a20 26
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "hkPointToPathConstraintCinfo_1103a20.h"

std::uint32_t hkPointToPathConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpPointToPathConstraintData;
    }
    return sizeof(hkpPointToPathConstraintData);
}
