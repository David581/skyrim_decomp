// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x750340 PlayerCharacter::Function750340
// Adapted bodies: none
#include "PlayerCharacter_750340.h"

void PlayerCharacter::Function750340()
{
    Character::Function73a890();
    firstPackage.package = dynamic_cast<DialoguePackage*>(TESForm::LookupByID(g_saveLoadGame3223e18->RemapFormID(firstPackage.savedFormID)));
    secondPackage.package = dynamic_cast<DialoguePackage*>(TESForm::LookupByID(g_saveLoadGame3223e18->RemapFormID(secondPackage.savedFormID)));
    if (AsActorValueOwner()->GetActorValue(kGateValue750340) > 0.0f) {
        scaledValue = g_baseValue20ab378;
        HandleEntryPoint(kEntryPoint750340, this, &scaledValue);
        scaledValue = g_valueScale20aac88 * scaledValue;
    } else {
        scaledValue = 0.0f;
    }
}
