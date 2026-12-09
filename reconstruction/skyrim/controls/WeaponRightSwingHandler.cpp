// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc4b0 WeaponRightSwingHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
// weapon, sound: GUESS(low)
#include "WeaponRightSwingHandler.h"

// Sets the swing state, plays the held weapon's configured sound if present, and notifies the actor.
bool WeaponRightSwingHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    a_actor.actorState1.meleeAttackState = ATTACK_STATE_ENUM::kSwing;

    if (const auto* weapon = WeaponHandlerHelper::GetHandWeapon(a_actor, WeaponHandlerHelper::WeaponHand::unk1))
    {
        if (const auto* sound = weapon->attackFailSound)
        {
            BGSAudio::PlayOneShot(sound, 0, &a_actor.data.location, a_actor.Get3D2());
        }
    }
    a_actor.WeaponSwingCallBack();
    return true;
}
