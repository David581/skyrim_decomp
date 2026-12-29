// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9292e0 CreditsMenu::~CreditsMenu
// CI hash: 0x9292e0 ??1CreditsMenu@@UEAA@XZ
// Adapted bodies: none
#include "CreditsMenu_9292e0.h"

// Lets the movie release its script object, tells the main menu that the credits closed, and sends the top menu a mouse release at the pointer.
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
