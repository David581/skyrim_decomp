// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ef120 MenuTopicManager::PushDialogueList
// Adapted bodies: none
#include "MenuTopicManager_5ef120.h"

void MenuTopicManager::PushDialogueList(BSSimpleList<Dialogue*>* a_list)
{
    if (!a_list) {
        return;
    }

    if (dialogueList) {
        DialogueListNode* const node = new DialogueListNode(dialogueList);
        node->next                   = dialogueListStack;
        dialogueListStack            = node;
        dialogueList                 = a_list;
    } else {
        dialogueList = a_list;
    }
}
