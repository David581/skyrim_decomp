// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1004cf0 BSNonUniformScaleExtraData::IsEqual
// Cookbook: 0x1004cf0 48, 65
// Adapted bodies: none
#include "BSNonUniformScaleExtraData_1004cf0.h"

bool BSNonUniformScaleExtraData::IsEqual(NiObject* object)
{
    const bool baseEqual = NiExtraData::IsEqual(object);
    const BSNonUniformScaleExtraData* const other = ExactCast(object);
    return baseEqual && other && other->Scale == Scale;
}
