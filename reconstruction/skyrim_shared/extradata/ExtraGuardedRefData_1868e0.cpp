// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// Adapted bodies: none
// 0x1868e0 ExtraGuardedRefData::HasNoGuards
// 0x186a90 ExtraGuardedRefData::FindGuardByFormIDFunc
#include "ExtraGuardedRefData_1868e0.h"

bool ExtraGuardedRefData::HasNoGuards() const
{
    return guards.empty();
}

bool ExtraGuardedRefData::FindGuardByFormIDFunc(const GuardInfo& a_info, const std::uint32_t& a_formID)
{
    return a_info.guard == a_formID;
}
