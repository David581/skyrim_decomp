// Source exposure: mixed (community headers; sibling-build symbol names; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14efd0 IngredientItem::AddIngredientUse
// Adapted bodies: none
#include "IngredientItem_14efd0.h"

// Adds count to the use counter; once it reaches the threshold setting, learns the next effect and keeps the excess. Calls AddChange and returns the learned index or all ones.
std::uint32_t IngredientItem::AddIngredientUse(std::uint16_t count)
{
    playerUses = static_cast<std::uint16_t>(playerUses + count);
    std::uint32_t learned = 0xFFFFFFFFu;
    const std::int32_t remaining = playerUses - iIngredientUseEffectThreshold.intValue;
    if (remaining >= 0) {
        learned = LearnNextIngredientEffect();
        playerUses = static_cast<std::uint16_t>(remaining);
    }
    AddChange(ChangeFlags::kIngredientUse);
    return learned;
}
