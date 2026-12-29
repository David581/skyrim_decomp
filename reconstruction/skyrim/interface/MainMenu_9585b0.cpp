// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9585b0 MainMenu::Function9585b0
// CI hash: 0x9585b0 ?Function9585b0@MainMenu@@SAHPEAXPEBUSaveLoadEvent@@@Z
#include "MainMenu_9585b0.h"

// Goes on with the main menu after a request to the storage device, with a message when the device failed.
int MainMenu::Function9585b0(void* a_owner, const SaveLoadEvent* a_event)
{
    if (a_event->GetData()->GetStatus() != 3 && a_event->GetData()->GetSubKind() == 0) {
        switch (a_event->GetKind()) {
        case 2:
            if (a_event->GetReply() != 2) {
                MessageBoxMenu::Show(g_deviceErrorText20ac248, nullptr, 0, 5, 10, g_okText20abc78, nullptr);
            }
            // fall through
        case 1:
            Function116ec00(g_interfaceStrings21a05c8->mainMenu, 0, 13);
            break;
        case 0:
            g_owner3223e60->Function625850(0xD0002000);
            break;
        }
    }
    return 0;
}
