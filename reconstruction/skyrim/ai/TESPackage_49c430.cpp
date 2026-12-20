// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49c430 TESPackage::GetInitialTargetCount
// Adapted bodies: none
#include "TESPackage_49c430.h"

std::int32_t TESPackage::GetInitialTargetCount()
{
    PackageTarget* current = target;
    if (!current) {
        return 0;
    }
    if (current->GetTargetType() == 0 || current->GetTargetType() == 3 || current->GetTargetType() == 6) {
        return 1;
    }
    std::int32_t count = current->GetTargetCount();
    if (count > 0) {
        return count;
    }
    std::uint32_t type = packageType;
    if (type == 0x1A) {
        return 1;
    }
    if (type == 2 || type == 3 || type == 0x18) {
        return 0x7FFFFFFF;
    }
    return 0;
}
