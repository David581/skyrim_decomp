// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x66fe00 Character::Function66fe00
// Adapted bodies: none
#include "Character_66fe00.h"

// Puts the weapons of both hands away and brings camera and display up to date.
void Character::Function66fe00()
{
    actorState2.SetWeaponState(WEAPON_STATE::kWantToSheathe);
    DrawWeaponMagicHands(false);
    TESForm* const rightWeapon = GetRightHandWeapon();
    TESForm* const leftWeapon = GetLeftHandWeapon();
    SlotB4(rightWeapon, 0, false);
    if (leftWeapon) {
        SlotB4(leftWeapon, 0, true);
    }
    static_cast<ActorState*>(this)->Slot15(0);
    if (ActorProcess* const process = currentProcess) {
        process->Function728500(ActorProcess::WeaponEvent(kWeaponPutAway, true));
        process->Function728500(ActorProcess::WeaponEvent(kWeaponPutAway, false));
    }
    if (g_playerCamera31a5478->IsTarget(this) || IsOnMount()) {
        g_playerCamera31a5478->UpdateThirdPerson(false);
    }
    if (this == g_actor31df300 && g_player3230778->IsOnMount()) {
        SendHUDMessage::PopHUDMode(g_hudMode191c180);
    }
}
