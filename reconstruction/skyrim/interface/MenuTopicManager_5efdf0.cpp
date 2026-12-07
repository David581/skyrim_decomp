// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5efdf0 MenuTopicManager::AdvanceCurrentResponse
// Adapted bodies: none
#include "MenuTopicManager_5efdf0.h"

// Steps the last chosen dialogue to its next response; when that response belongs to the
// selected topic the menu is refreshed, otherwise the speaker says the current topic info.
void MenuTopicManager::AdvanceCurrentResponse(bool skipRest)
{
    Dialogue* dialogue = lastSelectedDialogue;
    Dialogue* selected = selectedResponseNode ? selectedResponseNode->item : nullptr;
    if (!skipRest && dialogue && dialogue->currentResponse) {
        dialogue->currentResponse = dialogue->currentResponse->next;
        if (dialogue->currentResponse && dialogue->currentResponse->item) {
            if (!selected || selected->unk50 == dialogue->unk50) {
                RefreshDialogueMenu2e0620(dialogue);
                return;
            }
        }
    }
    if (currentTopicInfo) {
        ObjectRefHandle speakerHandle = speaker;
        canSkip = false;
        currentTopicInfo->Say(1, &speakerHandle, true);
        currentTopicInfo = nullptr;
        return;
    }
    RefreshDialogueMenu2e0620(nullptr);
}
