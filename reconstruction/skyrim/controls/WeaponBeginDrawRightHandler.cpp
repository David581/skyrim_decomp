// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc9a0 WeaponBeginDrawRightHandler::executeHandler
// Adapted bodies: none
// a_actor, weapon, sound: GUESS(low)
#include "WeaponBeginDrawRightHandler.h"

// Plays the equipped weapon's equip sound and updates the relevant camera.
bool WeaponBeginDrawRightHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    const auto* weapon = WeaponHandlerHelper::GetHandWeapon(a_actor, WeaponHandlerHelper::WeaponHand::unk1);
    if (weapon)
    {
        const auto* sound = weapon->equipSound;
        if (sound)
        {
            BGSAudio::PlayOneShot(sound, 0, &a_actor.data.location, a_actor.Get3D2());
        }
    }

    if (a_actor.GetWeaponState() < WEAPON_STATE::kDrawn)
    {
        if (PlayerCamera::GetSingleton()->IsCameraTarget(&a_actor) || a_actor.IsOnMount())
        {
            PlayerCamera::GetSingleton()->UpdateThirdPerson(true);
        }
    }
    return true;
}
