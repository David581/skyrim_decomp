// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x80f270 CombatAreaStandard::Update
// Adapted bodies: CombatAreaStandard::Update, its outline, from momusdigital/f4_decomp@ac7151ed (CC0-1.0); CombatActorLock from this project's skyrim/ai/combat/CombatActorRef.h; Actor::IsBeingRidden from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:763 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:167
#include "CombatAreaStandard_80f270.h"

// Follows the attacker while it is close to the fight and sizes the area from how recently it was attacked.
void CombatAreaStandard::Update()
{
    const CombatActorLock attacker(controller->GetAttackerRef());
    const CombatActorLock target(controller->GetTargetRef());
    const bool            wasTracking = tracking;
    tracking = attacker.actor->Function6af250() == 0 && !controller->IsFleeing();

    if (tracking) {
        const float elapsed = g_clock324430c - controller->state->lastAttackedTimeStamp;
        if (elapsed < g_one1b5be28 || wasTracking != tracking) {
            ReferencePositionInSpace place;
            location = TESObjectREFR::GetReferencePositionInSpace(*attacker.actor, place);
        } else {
            const float angle = target.actor->Function6a32c0(attacker.actor->position);
            if (angle < g_angle19216d4) {
                const float range = CombatAIFormulas::MapRangeClamped(angle, 0.0f, g_angle19216d4, fUnk20a41f0.data.f, fUnk20a41d8.data.f);
                const float reach = target.actor->GetDistanceBetweenBounds(attacker.actor);
                const float distance = CombatUtilities::CalculateDistanceSquared(target.actor, attacker.actor);
                if (distance < (reach + range) * (reach + range)) {
                    ReferencePositionInSpace place;
                    location = TESObjectREFR::GetReferencePositionInSpace(*attacker.actor, place);
                }
            }
        }
        radius = elapsed < fUnk20a41c0.data.f ? fUnk20a4190.data.f : fUnk20a4178.data.f;
        const std::uint32_t flyState = attacker.actor->actorState1.flyState;
        if (flyState != kNotFlying && flyState != kPerching) {
            if (attacker.actor->IsBeingRidden()) {
                radius = FLT_MAX;
            } else {
                radius = fUnk20a41a8.data.f * radius;
            }
            const NiPoint3 raised(location.position.x, location.position.y, target.actor->position.z);
            location.position = raised;
        }
    }
    timer.Start(1.0f);
}
