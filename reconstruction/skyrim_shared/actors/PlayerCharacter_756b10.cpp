// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x756b10 PlayerCharacter::PlayPickUpSound
// Adapted bodies: none
#include "PlayerCharacter_756b10.h"

// Plays the pickup or drop sound descriptor for a_item when the player is allowed to play it.
void PlayerCharacter::PlayPickUpSound(TESBoundObject* a_item, bool a_pickUp, bool a_use)
{
    if (a_item != nullptr && field730 == 0) {
        BSSoundHandle handle;
        BGSSoundDescriptorForm* sound = GetPickUpSound(a_item, a_pickUp, a_use);
        if (sound != nullptr) {
            BSISoundDescriptor* descriptor = &sound->soundDescriptorBase;
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(handle, descriptor, 0x1A);
            handle.Play();
        }
    }
}
