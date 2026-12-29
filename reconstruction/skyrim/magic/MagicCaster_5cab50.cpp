// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included handle header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5cab50 MagicCaster::Function5cab50
// Adapted bodies: none
#include "MagicCaster_5cab50.h"

// Makes the spell the current one and aims it at the target. A spell that lasts is only put on a target that does not have it
// yet; without a target, a spell on oneself goes to the caster. Any other spell is fired.
bool MagicCaster::Function5cab50(MagicItem* a_spell, TESObjectREFR* a_target, void* a_source, bool a_unk)
{
    if (a_spell) {
        currentSpell = a_spell;
        SetCastingTimerForCharge();
        state = State::kNone;
        SetCurrentSpellImpl(a_spell);
        desiredTarget = GetTargetHandle(a_target);
        if (a_spell->IsPermanent()) {
            if (!a_target && a_spell->GetDelivery() == MagicSystem::Delivery::kSelf) {
                a_target = GetCasterStatsObject();
            }
            if (a_target) {
                MagicTarget* magicTarget = a_target->GetMagicTarget();
                if (magicTarget && !magicTarget->sub_140552E80(a_spell)) {
                    std::uint32_t result = 0;
                    if (Function5caca0(0.0f, result, a_source, a_unk, false) && magicTarget->sub_140552E80(a_spell)) {
                        return true;
                    }
                }
            }
            InterruptCast(false);
        } else {
            return Fire(a_source, false);
        }
    }
    return false;
}
