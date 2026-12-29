// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body of the complete destructor, from its twin reconstruction/skyrim/interface/CreditsMenu_9292e0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929d40 CreditsMenu::~CreditsMenu
// CI hash: 0x929d40 ??_GCreditsMenu@@UEAAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0x9292e0 (reconstruction/skyrim/interface/CreditsMenu_9292e0.cpp)
#include "CreditsMenu_929d40.h"

// Destroys the menu as its twin does and gives the memory back to the script heap.
CreditsMenu::~CreditsMenu()
{
    if (GetMovieView()->IsAvailable(kReleaseCodeObject18ef440)) {
        GetMovieView()->Invoke(kReleaseCodeObject18ef440, nullptr, nullptr, 0);
    }
    PostMenuNotice116ec00(GetFirstInterfaceStrings()->mainMenu, kUpdate, kMenuNotice13);

    const float cursorX = g_menuCursor3210e38->cursorPosX;
    const float cursorY = g_menuCursor3210e38->cursorPosY;
    auto* const eventQueue = reinterpret_cast<Owner1172c40*>(g_keyMessageSource3210e30);
    Item1172c40* const mouseUp = eventQueue->AddEntry(kMouseUp, 0, cursorX, cursorY, 0.0f, 0);
    PostMenuEvent116eca0(GetFirstInterfaceStrings()->topMenu, mouseUp);
}
