// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x224830 BSFadeNode::Function224830
// Adapted bodies: none taken; resemblance only: NiTimeController::IsKindOf (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:33842, CC0-1.0), written independently; the sibling body was not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:33842 (a runtime type chain walk)
#include "BSFadeNode_224830.h"

// Guess: the time of the first text key whose text starts with the prefix, in
// the named sequence of the object's controller manager; zero when none.
float BSFadeNode::Function224830(NiAVObject* top, const char* sequenceName, const char* keyPrefix)
{
    if (!top || !top->controllers) {
        return 0.0f;
    }
    NiTimeController* controller = top->controllers;
    NiControllerManager* manager = controller->IsKindOf(NiRTTI_NiControllerManager) ? static_cast<NiControllerManager*>(controller) : nullptr;
    if (!manager) {
        return 0.0f;
    }
    NiControllerSequence* animSequence = manager->GetSequenceByName(sequenceName);
    if (!animSequence) {
        return 0.0f;
    }

    const NiTextKeyExtraData* keys = animSequence->textKeys;
    const std::uint32_t keyCount = keys->keyCount;
    const NiTextKey* keyList = keys->keyList;
    const std::size_t prefixLength = std::strlen(keyPrefix);
    if (prefixLength == 0 || keyCount == 0) {
        return 0.0f;
    }
    for (std::uint32_t i = 0; i < keyCount; ++i) {
        const char* text = keyList[i].text.entryData;
        if (text && _strnicmp(text, keyPrefix, prefixLength) == 0) {
            return keyList[i].time;
        }
    }
    return 0.0f;
}
