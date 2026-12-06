// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b38d0 ReadyWeaponHandler::ProcessButton
// Adapted bodies: none
#include "ReadyWeaponHandler_7b38d0.h"

// On the first frame of a press: during a bow draw hand off to the player controls, otherwise toggle the weapon.
void ReadyWeaponHandler::ProcessButton(ButtonEvent* event, PlayerControlsData*)
{
    if (event->value != 0.0f && event->heldDownSecs == 0.0f) {
        PlayerCharacter* player = g_player3230778;
        if (player->state1.attackPhase - kBowPullStart <= kBowPullFull - kBowPullStart) {
            g_playerControls31a5698->RequestAction(kActionReadyCode, kActionMode);
        } else {
            player->DrawWeaponMagicHands(player->state2.weaponPhase < kWeaponOut);
        }
    }
}
