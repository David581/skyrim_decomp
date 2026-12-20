// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5f0730 MenuTopicManager::UpdateAdvance
#include "MenuTopicManager_5f0730.h"

void MenuTopicManager::UpdateAdvance()
{
    SpeakerPointer speakerRef(speaker);
    TESObjectREFR* ref = speakerRef.get();
    if (unkB6 && unkBA) {
        AdvanceToNextLine();
    } else if (ref && !unkBA) {
        DebugPrint(g_advanceSpeakerFormat, ref->GetFormEditorID());
    }

    // Speakers that are not actors leave dialogue at once; actors do so only while unkB1 is set.
    if (ref) {
        if (unkB1 || !(ref->formType == FormType::ActorCharacter ? ref : nullptr)) {
            ref->UpdateInDialogue(nullptr, false);
        }
    }
}
