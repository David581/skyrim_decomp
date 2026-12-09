// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7ccac0 RightHandWeaponDrawHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, weapon1, weapon0, process: GUESS(low)
#include "RightHandWeaponDrawHandler.h"

// CrashLogger PDB calls this override an address-qualified Handle name. The 2013 map names it executeHandler.
// Reparents the equipped weapons, updates drawn state, and refreshes the camera.
bool RightHandWeaponDrawHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    const auto* weapon1 = WeaponHandlerHelper::GetHandWeapon(a_actor, WeaponHandlerHelper::WeaponHand::unk1);
    const auto* weapon0 = WeaponHandlerHelper::GetHandWeapon(a_actor, WeaponHandlerHelper::WeaponHand::unk0);
    a_actor.ReparentWeapon(weapon1, true, false);
    if (weapon0 && weapon0 == a_actor.GetCurrentWeapon(true))
    {
        a_actor.ReparentWeapon(weapon0, true, true);
    }
    a_actor.SetWeaponMagicDrawn(true);

    if (auto* process = a_actor.currentProcess)
    {
        process->Function728500({ 1U, true });
        process->Function728500({ 1U, false });
        if (&a_actor == pPlayer.get())
        {
            Function741820(PlayerCharacter::GetSingleton());
        }
    }

    if (PlayerCamera::GetSingleton()->IsCameraTarget(&a_actor) || a_actor.IsOnMount())
    {
        PlayerCamera::GetSingleton()->UpdateThirdPerson(true);
    }

    if (&a_actor == pPlayer.get() && PlayerCharacter::GetSingleton()->IsOnMount())
    {
        HUDMenu::PushHudMode(unk191c180);
    }
    return true;
}
