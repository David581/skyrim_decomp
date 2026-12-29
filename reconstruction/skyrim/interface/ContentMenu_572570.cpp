// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x572570 ContentMenu::LogIn
// CI hash: 0x572570 ?LogIn@ContentMenu@@QEAA_NPEBD0@Z
// Adapted bodies: none.
#include "ContentMenu_572570.h"

// Asks for a login with a name and a password, keeps both, and tells whether the request is on its way. When it could
// not be made, the menu shows the login screen again or reports the failure.
bool ContentMenu::LogIn(const char* a_userName, const char* a_password)
{
    bool sent = false;
    if (a_userName && *a_userName && a_password && *a_password) {
        const std::uint64_t request = BNETRequester::instance_32049c0->Function5f6870(kLogInRequest, a_userName, a_password);
        userName = MenuText_572570(a_userName);
        password = MenuText_572570(a_password);
        if (request != SignInRequester5f6870::kNoRequest) {
            Function570330(g_loggingInText18eec78);
            sent = true;
        } else if (unk120) {
            const GFxValue argument(g_unknownErrorText18eed80);
            unk68.Invoke(g_showLoginScreenName18eed98, nullptr, &argument, 1);
        } else {
            Function5727a0(kLogInFailed);
        }
    }
    return sent;
}
