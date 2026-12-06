// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/o2-fpfast.json (the absolute value is one mask with no double round trip)
// 0x746cb0 PlayerCharacter::Function746cb0
// Adapted bodies: none
#include "PlayerCharacter_746cb0.h"

void PlayerCharacter::Function746cb0(std::uint16_t imodIndex, float amount)
{
    if (imodIndex >= animationImods.size) {
        return;
    }
    if (!animationImods.data[imodIndex] && IsStrong746cb0(amount)) {
        char editorID[0x20];
        sprintf_s(editorID, sizeof(editorID), g_imodNameFormat746cb0, imodIndex);
        TESImageSpaceModifier** imods = animationImods.data;
        imods[imodIndex] = LookupByEditorID(editorID);
    }
    ImageSpaceModifierInstanceForm*& instance = animationImodInstances.data[imodIndex];
    if (!instance) {
        TESImageSpaceModifier* imod = animationImods.data[imodIndex];
        if (imod && IsStrong746cb0(amount)) {
            instance = TESImageSpaceModifier::Apply(imod, amount, nullptr);
        }
    } else {
        instance->strength = amount;
        if (!IsStrong746cb0(amount)) {
            TESImageSpaceModifier::Remove(animationImods.data[imodIndex]);
            animationImodInstances.data[imodIndex] = nullptr;
        }
    }
}
