// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x43b2e0 BSDynamicTriShape::FindByName
// Adapted bodies: none
#include "BSDynamicTriShape_43b2e0.h"

BSDynamicTriShape* BSDynamicTriShape::FindByName(NiAVObject* a_root, const char* a_name)
{
    return ExactCast<BSDynamicTriShape>(FindObjectByName(a_root, a_name));
}
