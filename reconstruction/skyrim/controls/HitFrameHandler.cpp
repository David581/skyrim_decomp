// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cccc0 HitFrameHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, a_tag: GUESS(low)
#include "HitFrameHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
// Processes the melee hit and advances the attack state from swing to hit.
bool HitFrameHandler::executeHandler(Actor& a_actor, const BSFixedString& a_tag)
{
    if (!a_actor.IsDead(false))
    {
        a_actor.MeleeAttack(FixedStrings::GetSingleton()->QLeft() == a_tag, true);
    }
    if (a_actor.GetAttackState() == ATTACK_STATE_ENUM::kSwing)
    {
        a_actor.actorState1.meleeAttackState = ATTACK_STATE_ENUM::kHit;
        return true;
    }
    return false;
}
