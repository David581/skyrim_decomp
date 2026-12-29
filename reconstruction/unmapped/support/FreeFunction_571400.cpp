// Source exposure: mixed (the pinned image listing; community declarations; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with declarations of the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kFirstRequest, kSecondRequest, name, text, entry: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x571400 Function571400
// CI hash: 0x571400 ?Function571400@@YAXPEAUView571400@@PEAVValue571400@@@Z
#include "FreeFunction_571400.h"

namespace
{
constexpr std::uint32_t kFirstRequest = 0x6B;
constexpr std::uint32_t kSecondRequest = 0x6C;
}

// Drops the table entry with the name of a script item, enters the texts of its two requests, resets the item and tells the script.
void Function571400(View571400* a_view, Value571400* a_item)
{
    Value571400 name;
    a_item->GetMember(g_nameMember571400, &name);
    if (name.IsString()) {
        Entry571400* const entry = a_view->table.Function576d30(name.GetText());
        if (entry) {
            entry->Function576400();
        }

        BSString text;
        if (Function5f69e0(g_requests32049c0, kFirstRequest, const_cast<char*>(name.GetText()), &text)) {
            a_view->table.Function5773c0(text.c_str());
        }
        if (Function5f69e0(g_requests32049c0, kSecondRequest, const_cast<char*>(name.GetText()), &text)) {
            a_view->table.Function5773c0(text.c_str());
        }
        a_item->SetMember(g_resultMember571400, Value571400(0.0));
        a_view->root.Invoke(g_doneFunction571400, nullptr, a_item, 1);
    }
}
