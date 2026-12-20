// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ee620 MenuTopicManager::SelectFirstResponse
// Adapted bodies: none
#include "MenuTopicManager_5ee620.h"

// Selects the first eligible dialogue response node and returns whether it holds a dialogue entry.
bool MenuTopicManager::SelectFirstResponse(bool a_skipSubtype)
{
    DialogueNode* list = dialogueList;
    selectedResponseNode = list;
    if (skipHeadResponse && list != nullptr) {
        selectedResponseNode = list->next;
    }

    DialogueNode* node = selectedResponseNode;
    while (a_skipSubtype) {
        if (!node) {
            return false;
        }
        Dialogue* dialogue = node->item;
        if (!dialogue) {
            break;
        }
        TESTopic* topic = dialogue->parentTopic;
        if (!topic || g_dialogueSubtypeTable[topic->subtype].category != 1) {
            break;
        }
        node = node->next;
        selectedResponseNode = node;
    }

    return node != nullptr && node->item != nullptr;
}
