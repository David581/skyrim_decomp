// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e210 EnchantmentItem::GetCharge
// Adapted bodies: none
#include "MagicItem_14e210.h"

// An overridden charge wins; otherwise the charge follows from the unadjusted cost.
std::int32_t EnchantmentItem::GetCharge() const
{
    if (GetData1()->flags & static_cast<std::uint32_t>(EnchantmentFlag::kCostOverride)) {
        return data.chargeOverride;
    }
    const float cost = CalculateCost(nullptr);
    return static_cast<std::int32_t>(MagicFormulas::GetEnchantmentCharge(cost));
}
