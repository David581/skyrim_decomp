// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x43b330 BSDynamicTriShape::FindGeometryByName
// Adapted bodies: none
#include "BSDynamicTriShape_43b330.h"

NamedGeometry* BSDynamicTriShape::FindGeometryByName(NiAVObject* a_root, const char* a_name)
{
    return ExactCast<NamedGeometry>(FindObjectByName(a_root, a_name));
}
