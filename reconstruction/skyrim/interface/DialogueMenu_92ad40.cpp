// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92ad40 DialogueMenu::ProcessEvent
// CI hash: 0x92ad40 ?ProcessEvent@DialogueMenu@@QEAA?AW4BSEventNotifyControl@@PEBUMenuOpenCloseEvent@@PEAX@Z
#include "DialogueMenu_92ad40.h"

// Hides or shows the dialogue menu while other menus open and close.
BSEventNotifyControl DialogueMenu::ProcessEvent(const MenuOpenCloseEvent* a_event, void* a_eventSource)
{
    if (g_ui219e5c0->unk160 > 0) {
        DialogueVisibilityData* const data = MessageDataFactory::Create(g_interfaceStrings21a05c8->unk048);
        data->name = g_interfaceStrings21a05c8->unk228;
        data->visible = true;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, data);
        g_ui219e5c0->Function116b6e0(g_interfaceStrings21a05c8->dialogueMenu, true);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk1C0, UI_MESSAGE_TYPE::kUpdate, nullptr);
    } else if (g_flag32563f9) {
        DialogueVisibilityData* const data = MessageDataFactory::Create(g_interfaceStrings21a05c8->unk048);
        data->name = g_interfaceStrings21a05c8->unk228;
        data->visible = false;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, data);
        g_ui219e5c0->Function116b6e0(g_interfaceStrings21a05c8->dialogueMenu, false);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk1C0, UI_MESSAGE_TYPE::kUpdate, nullptr);
    }

    if (!a_event->opening &&
        (a_event->menuName == g_interfaceStrings21a05c8->unk0F8 || a_event->menuName == g_interfaceStrings21a05c8->unk130 || a_event->menuName == g_interfaceStrings21a05c8->unk100)) {
        Object5f0a50* object = nullptr;
        if (g_owner31df408->Get(object)) {
            object->Slot4F();
        }
    }
    if (a_event->opening && a_event->menuName == g_interfaceStrings21a05c8->unk148) {
        Object5f0a50* object = nullptr;
        if (g_owner31df408->Get(object)) {
            object->Slot4F();
            Function98e5a0();
        }
    }
    return BSEventNotifyControl::kContinue;
}
