// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; layout and prototypes from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155440 SpellItem::GetAssociatedSkill
// Adapted bodies: none
#include "SpellItem_155440.h"

// Powers have no skill; otherwise the skill of the costliest effect's base effect.
ActorValue SpellItem::GetAssociatedSkill() const
{
    ActorValue skill = ActorValue::kNone;
    if (spellType != MagicSystem::SpellType::kPower && spellType != MagicSystem::SpellType::kLesserPower &&
        spellType != MagicSystem::SpellType::kVoicePower) {
        const Effect* effect = GetCostliestEffectItem(MagicSystem::Delivery::kTotal, false);
        if (effect) {
            skill = effect->baseEffect->associatedSkill;
        }
    }
    return skill;
}
