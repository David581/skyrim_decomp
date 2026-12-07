// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x1e09f0 TESContainer::SetAllowStolenItems
// 0x1e0a00 TESContainer::GetAllowStolenItems
#include "TESContainer_1e09f0.h"

void TESContainer::SetAllowStolenItems(bool a_allow)
{
    allowStolenItems = a_allow;
}

bool TESContainer::GetAllowStolenItems() const
{
    return allowStolenItems;
}
