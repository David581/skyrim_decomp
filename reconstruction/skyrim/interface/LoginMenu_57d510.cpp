// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through the included headers, CrashLogger PDB names and sibling bodies named there).
// Code origin: written from the pinned image listing; the steps are those of the merged unmapped/support/Menu573b00_573d40.cpp, here on the globals of the login menu
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: LoginMenu::Function57d510, after Menu573b00::Callee573d40 in unmapped/support/Menu573b00_573d40.cpp of this project (MIT)
// 0x57d510 LoginMenu::Function57d510
// CI hash: 0x57d510 ?Function57d510@LoginMenu@@SAXPEBD@Z
#include "LoginMenu_57d510.h"

// Does nothing while the script object of the login dialog is undefined or null. Otherwise keeps a copy of the text, stores
// it in a member of the script object and calls Function57b9c0. guess: the text is the address of the account, after the
// name of that member.
void LoginMenu::Function57d510(const char* a_text)
{
    if ((g_value3204d20._type & GFxValue::kTypeMask) < GFxValue::kBoolean) {
        return;
    }

    g_string3204d90.Set(BSString(a_text).c_str());

    GFxValue value;
    Function116f100(g_movie3204d18.get(), value, g_string3204d90.c_str());
    g_value3204d20.SetMember(g_defaultEmailName18eeca0, value);
    Function57b9c0(false);
}
