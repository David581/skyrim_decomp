// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc9a0 WeaponBeginDrawRightHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, weapon, sound: GUESS(low)
#include "WeaponBeginDrawRightHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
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
