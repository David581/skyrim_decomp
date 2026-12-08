// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and enums from community headers; virtual slot numbers observed in the listing, order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5baf80 ActiveEffect::Function5baf80
// Adapted bodies: none
#include "ActiveEffect_5baf80.h"

// Re-evaluates conditions, then sets or clears two flags from the spell's casting type, delivery and type, the duration and an effect setting flag.
void ActiveEffect::Function5baf80()
{
    EvaluateConditions(0.0f, true);

    const bool concentratedSelf = spell->GetCastingType() == MagicSystem::CastingType::kConcentration
        && (spell->GetDelivery() == MagicSystem::Delivery::kSelf || spell->GetDelivery() == MagicSystem::Delivery::kTargetLocation);

    const MagicSystem::SpellType spellType = spell->GetSpellType();
    const bool persistent = spellType == MagicSystem::SpellType::kDisease || spellType == MagicSystem::SpellType::kAbility
        || spellType == MagicSystem::SpellType::kAddiction
        || (concentratedSelf && (spell->GetDelivery() != MagicSystem::Delivery::kSelf || duration == 0.0f))
        || effect->baseEffect->data.HasFlag25();

    flags = concentratedSelf ? (flags | kConcentratedSelfFlag) : (flags & ~kConcentratedSelfFlag);
    flags = persistent ? (flags | kPersistentFlag) : (flags & ~kPersistentFlag);
}
