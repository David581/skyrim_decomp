// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x574730 ContentMenu_574730::Function574730
// CI hash: 0x574730 ?Function574730@ContentMenu_574730@@QEAAXV?$shared_ptr@UResponse_574730@@@std@@AEA_N@Z
// Adapted bodies: ContentMenu_574730::Function574730 has the form of LoginMenu::Function57d800 in skyrim/interface/LoginMenu_57d2a0.cpp
#include "ContentMenu_574730.h"

// Handles an answer about the account. Without an error, and for result 0x59, the system utility gets the callback and is
// started. Result 0x61 shows the login screen with the text of the setting. Any other result shows the page for a new
// account with the text of the answer and the text of the result.
void ContentMenu_574730::Function574730(std::shared_ptr<Response_574730> a_response, bool& a_done)
{
    if (a_response->status == kNoError) {
        g_menu32049b8 = this;
        BSWin32SystemUtility::GetProcessUtility()->callback100 = &Function573e80;
        BSWin32SystemUtility::GetProcessUtility()->Function1599430();
    } else if (a_response->status == kResult61) {
        unkFB = false;
        a_done = false;
        dialog.Invoke(g_string18eede8, nullptr, nullptr, 0);
        GFxValue argument;
        argument = GFxValue(g_setting20b4248.data.s);
        dialog.Invoke(g_string18eed48, nullptr, &argument, 1);
    } else if (a_response->status == kResult59) {
        unkF9 = true;
        a_done = false;
        g_menu32049b8 = this;
        BSWin32SystemUtility::GetProcessUtility()->callback100 = &Function573e80;
        BSWin32SystemUtility::GetProcessUtility()->Function1599430();
        Function572460();
    } else {
        dialog.Invoke(g_string18eede8, nullptr, nullptr, 0);
        GFxValue arguments[2];
        arguments[0] = a_response->text.c_str();
        arguments[1] = GFxValue(Function12580f0(a_response->status));
        dialog.Invoke(g_string18eed30, nullptr, arguments, 2);
    }
}
