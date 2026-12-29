// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x573d40 Menu573b00::Callee573d40
// CI hash: 0x573d40 ?Callee573d40@Menu573b00@@QEAAXPEBD@Z
// Adapted bodies: none
#include "Menu573b00_573d40.h"

// Keeps the text as the address of the account, shows it in the script object and refreshes the menu.
void Menu573b00::Callee573d40(const char* a_text)
{
    CopyText573d40(email, BSString(a_text));

    GFxValue value;
    translator->Translate(value, email.c_str());
    root.SetMember(g_defaultEmailName18eeca0, value);
    Callee572190(false);
}
