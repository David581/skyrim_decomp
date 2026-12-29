// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units; a sibling line reported by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410ce5f0.cpp:212 resembles Actor::IsPlayerTeammate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68c6b0 Actor::Function68c6b0
// Adapted bodies: none
#include "Actor_68c6b0.h"

// Tells whether this actor takes the other one's side in a fight. A commanded actor counts as its commander,
// and a follower of the player counts as the player.
bool Actor::Function68c6b0(Actor* a_other)
{
    if (!a_other) {
        return false;
    }
    bool ruledOut = false;
    if (a_other == this) {
        return true;
    }
    if (a_other->IsCommandedActor()) {
        ActorRefPtr commander(a_other->GetCommandedActor());
        if (commander) {
            return Function68c6b0(commander.get());
        }
    }
    if (IsCommandedActor()) {
        ActorRefPtr commander(GetCommandedActor());
        if (commander) {
            return commander->Function68c6b0(a_other);
        }
    }
    if (((a_other == g_player3230778 && static_cast<Character*>(this)->Function684450()) ||
            (a_other->currentProcess &&
                (a_other->currentProcess->Function6fd9a0() > 0 ||
                    (a_other->currentProcess->Function6e9840() && !Function852840(g_combatManager3254a78, this, a_other))))) &&
        GetActorValue(ActorValue::kMorality) > 0.0f) {
        ruledOut = true;
    } else if (IsPlayerTeammate()) {
        if (a_other == g_player3230778) {
            return !AttackPlayerOnSight();
        }
        if (a_other->IsInCombat()) {
            if (a_other->IsCombatTarget(g_player3230778)) {
                return false;
            }
            if (a_other->IsCombatTarget(this)) {
                return false;
            }
        }
        return g_player3230778->Function68c6b0(a_other);
    }
    if (a_other->IsPlayerTeammate()) {
        return Function68c6b0(g_player3230778);
    }
    bool result = false;
    if (!ruledOut) {
        if (static_cast<std::int32_t>(a_other->GetActorValue(ActorValue::kAggression)) == kFrenzied) {
            return false;
        }
        const std::int32_t assistance = static_cast<std::int32_t>(GetActorValue(ActorValue::kAssistance));
        const FIGHT_REACTION reaction = GetFactionFightReaction(a_other);
        switch (assistance) {
        case kHelpsAllies:
            if (reaction == FIGHT_REACTION::kAlly) {
                result = true;
            }
            break;
        case kHelpsFriendsAndAllies:
            if (reaction == FIGHT_REACTION::kAlly || reaction == FIGHT_REACTION::kFriend) {
                result = true;
            }
            break;
        }
    }
    return result;
}
