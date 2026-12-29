// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the test of the stamina that was left before has no unordered-result check, which matches only under the fast floating-point recipe.
// Adapted bodies: none
// 0x6b5520 Actor::UpdateSprint6b5520
// CI hash: 0x6b5520 ?UpdateSprint6b5520@Actor@@QEAAXXZ
#include "Actor_6b5520.h"

// Takes the stamina cost of sprinting from the actor, or from the mount the player rides, reports when it runs out, and brings the
// sprint state in line with the animation graph.
void Actor::UpdateSprint6b5520()
{
    if (DoGetMoveModeBits(kSprintBits) && !IsOnMount() && !IsInvulnerable()) {
        if (IsPlayerOrPlayerMount()) {
            const float before = GetActorValue(ActorValue::kStamina);
            const float drain = GetSprintDrain(g_scale3275608);
            RestoreActorValue(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kStamina, -drain);
            if (GetActorValue(ActorValue::kStamina) <= 0.0f) {
                if (before > 0.0f) {
                    unk0E8 |= 0x1000000;
                    if (currentProcess) {
                        currentProcess->Function6f4820(this, 7, 0x64, nullptr);
                    }
                    if (this == g_player31df300) {
                        Function98dbe0(ActorValue::kStamina);
                    }
                }
                if (currentProcess) {
                    currentProcess->SetActorValueRegenDelay(ActorValue::kStamina, g_regenDelay_20a8b88);
                }
            } else {
                unk0E8 |= 0x1000000;
                if (currentProcess && (unk0E8 & 0x180) == 0x180 && unk110 <= 0.0f) {
                    currentProcess->Function6f4820(this, 7, 0x5F, nullptr);
                }
            }
        }
    }
    if (SyncSprintState()) {
        Function692580();
    }
}
