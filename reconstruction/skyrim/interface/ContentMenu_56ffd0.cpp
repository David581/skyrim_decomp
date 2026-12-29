// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing on the declarations of the included headers; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x56ffd0 ContentMenu_56ffd0::Function56ffd0
// CI hash: 0x56ffd0 ?Function56ffd0@ContentMenu_56ffd0@@QEAAXV?$function@$$A6AXW4BNetResult@BSPlatform@@@Z@std@@@Z
// Adapted bodies: none
#include "ContentMenu_56ffd0.h"

// Keeps the callback, sets the menu up again and starts a login. With a ticket of the platform the login runs in the
// background; without one the menu goes on if the online services allow that, or else shows a page to the user.
void ContentMenu_56ffd0::Function56ffd0(std::function<void(BSPlatform::BNetResult)> a_callback)
{
    callback = a_callback;
    ClearFlags();
    movie->CreateObject(&content);
    state = kState2;
    list.Function576840(kListRoom, &content);
    unk0F9 = false;
    unk0FA = true;
    unk068.Invoke(g_string18eec60, nullptr, nullptr, 0);
    Function570330(g_string18eec78);

    const char*   ticket;
    std::uint64_t byteCount;
    BSWin32SystemUtility::GetProcessUtility()->Slot03(&ticket, &byteCount);
    if (ticket && *ticket) {
        Function60f560(Function573bd0, this);
    } else if (Function1252f90(g_platform31e0138)) {
        Function5738d0();
    } else {
        unk0FA = false;
        Function5736c0(false);
    }
}
