// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and slot order as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5310 SpellItem::Function5d5310
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x5d5310 48
#include "SpellItem_5d5310.h"

// For a spell, lesser power or poison, or an enchantment or staff enchantment that is not constant effect and not from an instant source, returns whether the item has a nonzero charge time and is fire and forget.
bool SpellItem::Function5d5310(MagicItem* a_item, MagicSystem::CastingSource a_source)
{
    if (!a_item) {
        return false;
    }

    switch (a_item->GetSpellType()) {
    case MagicSystem::SpellType::kSpell:
    case MagicSystem::SpellType::kLesserPower:
    case MagicSystem::SpellType::kPoison:
        break;
    case MagicSystem::SpellType::kEnchantment:
    case MagicSystem::SpellType::kStaffEnchantment:
        if (a_item->GetCastingType() == MagicSystem::CastingType::kConstantEffect || a_source == MagicSystem::CastingSource::kInstant) {
            return false;
        }
        break;
    default:
        return false;
    }

    if (a_item->GetChargeTime() != 0.0f && a_item->GetCastingType() == MagicSystem::CastingType::kFireAndForget) {
        return true;
    }

    return false;
}
