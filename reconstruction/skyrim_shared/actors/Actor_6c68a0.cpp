// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x6c68a0 Actor::HealthModifiedCallback
// CI hash: 0x6c68a0 ?HealthModifiedCallback@Actor@@SAXPEAV1@W4ActorValue@@MM0@Z
// Adapted bodies: Actor::HealthModifiedCallback (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_7_o2.cpp, CC0-1.0)
#include "Actor_6c68a0.h"

// Reacts to a change of an actor's health: bleedout, the injured state and the player's low health effects.
void Actor::HealthModifiedCallback(Actor* a_actor, ActorValue a_value, float a_oldHealth, float a_delta, Actor* a_attacker)
{
    CheckActorValueDamaged(a_actor, a_value, a_oldHealth, a_delta);
    if (a_actor->GetLifeState() == LifeState::kBleedout) {
        a_actor->HandleBleedoutHealthModification(a_oldHealth, a_delta);
    } else if (a_actor->GetLifeState() == LifeState::kEssentialDown && a_delta > 0.0f && a_oldHealth + a_delta >= 1.0f) {
        if (a_actor->currentProcess && a_actor->currentProcess->GetEssentialDownTimer() > 0.0f) {
            a_actor->currentProcess->SetEssentialDownTimer(0.0f);
            a_actor->UnkE5();
            a_actor->Function693940(false);
        } else {
            a_actor->Function693200(false);
        }
    }

    const float injuredPercent = a_actor->race->injuredHealthPercent;
    const float maxHealth = a_actor->actorValueOwner.GetPermanentActorValue(ActorValue::kHealth);
    if (injuredPercent > 0.0f) {
        const float threshold = maxHealth * injuredPercent;
        // The player carries the injured state of an actor that acts in the player's place.
        if (threshold >= a_oldHealth && !(threshold >= a_oldHealth + a_delta)) {
            if (a_actor->Function6abb90(g_player) && !a_actor->Function6ab8e0()) {
                g_player->Function75e0d0(false);
            } else {
                a_actor->SetInjured(false);
            }
        } else if (!(a_oldHealth <= threshold) && threshold >= a_oldHealth + a_delta) {
            if (a_actor->Function6abb90(g_player) && !a_actor->Function6ab8e0()) {
                g_player->Function75e0d0(true);
            } else {
                a_actor->SetInjured(true);
            }
        }
    }

    if (a_actor == g_playerActor) {
        if (maxHealth > 0.0f) {
            const float percent = (a_oldHealth + a_delta) / maxHealth;
            UpdatePlayerHeartbeatSound(percent);
            g_player->UpdateLowHealthIMod(percent);
        }
    }
    if (a_actor != g_playerActor && a_attacker && a_attacker == g_playerActor && (g_player->unkBED & 4) == 0) {
        ActorHandle target;
        target = a_actor->GetHandle();
        Function98db30(target);
    }
}
