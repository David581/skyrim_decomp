// Near miss: 94.78% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ee850 MenuTopicManager::ProcessEvent
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/5ee850/MenuTopicManager_5ee850.h"

// The CrashLogger name is ProcessMenuOpenCloseEvent; the override keeps the sink's slot name.
// When the dialogue menu closes while the speaker still exists, the menu is marked as shut.
BSEventNotifyControl MenuTopicManager::ProcessEvent(const MenuOpenCloseEvent* incoming,
    BSTEventSource<MenuOpenCloseEvent>* sender)
{
    if (incoming->menuName == g_interfaceStrings21a05c8->dialogueMenu && !incoming->opening) {
        NiPointer<TESObjectREFR> speakerRef;
        LookupReferenceByHandle(speaker, speakerRef);
        if (speakerRef) {
            shutMenu = true;
            closeInProgress = false;
        }
    }
    return BSEventNotifyControl::kContinue;
}
