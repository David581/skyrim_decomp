// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; a sibling body; through the included headers, sibling decompilation code and symbol names).
// Code origin: written from the pinned image listing, except BSstristr of the header, which follows the cited sibling body; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155
// SPDX-License-Identifier: CC0-1.0
// 0x5b1cd0 Function5b1cd0
// CI hash: 0x5b1cd0 ?Function5b1cd0@@YAXAEBVBSUserContent@BSPlatform@@@Z
// entry, text, name, tag: GUESS(low)
// Adapted bodies: BSstristr, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155 (CC0-1.0), through the merged skyrim/interface/BookMenu_907b60.h, in the header
#include "FreeFunction_5b1cd0.h"

// Makes the script entry that describes a_userContent, unless the content menu has one for its id already. The names of
// the members say what the values are.
void Function5b1cd0(const BSPlatform::BSUserContent& a_userContent)
{
    GFxValue entry;
    GFxValue text;

    if (!g_contentMenu3211220.Function5702b0(a_userContent.unkD0.second.c_str(), &entry)) {
        g_modManagerMovie32111a8->CreateObject(&entry);
        if (BSPlatform::BSBethesdaPlatform::instance->Function1256c10(a_userContent.GetKey())) {
            entry.SetMember(g_string18eee88, GFxValue(true));
        } else {
            g_contentMenu3211220.Function5702f0(a_userContent.unkD0.second.c_str(), entry);
        }

        // The name is shown without the tag of the console.
        char name[260] = { 0 };
        strcpy_s(name, a_userContent.unk08.c_str());
        // literal: OBSERVED; length folded
        char* tag = BSstristr(name, " [PS4]");
        if (!tag) {
            // literal: OBSERVED; length folded
            tag = BSstristr(name, " [XB1]");
        }
        if (tag) {
            *tag = 0;
        }

        Function116f100(g_modManagerMovie32111a8._ptr, text, name);
        entry.SetMember(g_string18eecd4, text);
        Function116f100(g_modManagerMovie32111a8._ptr, text, a_userContent.unk38.c_str());
        entry.SetMember(g_string18f4790, text);
        entry.SetMember(g_string18f4798, GFxValue(a_userContent.downloads));
        entry.SetMember(g_string18f47a8, GFxValue(a_userContent.favorites));
        Function116f100(g_modManagerMovie32111a8._ptr, text, a_userContent.unkD0.second.c_str());
        entry.SetMember(g_string18eee40, text);
        entry.SetMember(g_string18eeed8, text);
        g_contentMenu3211220.Function572cc0(a_userContent, &entry);
        entry.SetMember(g_string18eeea8, GFxValue(a_userContent.unk98.number));
        entry.SetMember(g_string18eee78, GFxValue(a_userContent.GetFileSize()));
        entry.SetMember(g_string18f47b8, GFxValue(a_userContent.GetFileSize() >> 32));
        entry.SetMember(g_string18f47c8, GFxValue(a_userContent.GetFileSize() & 0xFFFFFFFF));
        entry.SetMember(g_string18f47d8, GFxValue(a_userContent.rating));
        entry.SetMember(g_string18f47e0, GFxValue(a_userContent.ratingCount));
        entry.SetMember(g_string18f47ec, GFxValue(a_userContent.unk103));
        entry.SetMember(g_string18eeef0, GFxValue(static_cast<double>(ContentMenu::kLoading)));
        g_contentMenu3211220.Function5709d0(a_userContent, &entry);
        if (Function6081b0(g_installedContentSingleton, a_userContent.GetKey())) {
            entry.SetMember(g_string18f47f0, GFxValue(true));
            entry.SetMember(g_string18f4800, GFxValue(true));
        }
    }
}
