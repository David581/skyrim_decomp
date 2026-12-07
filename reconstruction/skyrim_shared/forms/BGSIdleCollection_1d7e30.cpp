// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x1d7e30 BGSIdleCollection::GetPickType
#include "BGSIdleCollection_1d7e30.h"

BGSIdleCollection::PICK_TYPE BGSIdleCollection::GetPickType()
{
    return static_cast<PICK_TYPE>(idleFlags & kPickSequence);
}
