// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cca50 WeaponBeginSheatheRightHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, weapon, sound: GUESS(low)
#include "WeaponBeginSheatheRightHandler.h"

// CrashLogger PDB calls this override an address-qualified Handle name. The 2013 map names it executeHandler.
// Plays the equipped weapon's unequip sound when the weapon provides one.
bool WeaponBeginSheatheRightHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    const auto* weapon = WeaponHandlerHelper::GetHandWeapon(a_actor, WeaponHandlerHelper::WeaponHand::unk1);
    if (!weapon)
    {
        return true;
    }

    const auto* sound = weapon->unequipSound;
    if (sound)
    {
        BGSAudio::PlayOneShot(sound, 0, &a_actor.data.location, a_actor.Get3D2());
    }
    return true;
}
