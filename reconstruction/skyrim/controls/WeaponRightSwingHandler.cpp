// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc4b0 WeaponRightSwingHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
// weapon, sound: GUESS(low)
#include "WeaponRightSwingHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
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
