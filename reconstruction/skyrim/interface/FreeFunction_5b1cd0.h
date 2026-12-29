// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; a sibling body; through the included bscore/BSUserContent_584ba0.h, skyrim/controls/BSBethesdaPlatform_1251ea0.h and skyrim/interface/FreeFunction_5b17e0.h, sibling decompilation code and symbol names).
// Code origin: written from the pinned image listing, except BSstristr, which follows the cited sibling body; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155
// BSstristr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function5b1cd0, Function6081b0, Function116f100, a_userContent, a_owner, a_key, a_movie, a_value, a_text, a_string1, a_string2, length1, length2, i, j: GUESS(low)
// g_string18eee78, g_string18eee88, g_string18eeea8, g_string18f4790, g_string18f4798, g_string18f47a8, g_string18f47b8, g_string18f47c8, g_string18f47d8, g_string18f47e0, g_string18f47ec, g_string18f47f0, g_string18f4800: GUESS(low)
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// g_installedContentSingleton: GUESS(low); as in the merged unmapped/support/InstalledContent_607ce0.h; the merged unmapped/support/InstalledContent_60ae60.h declares the same address as g_installedContentDtorSingleton
// tolower, a_ch: OBSERVED; a function of the C runtime that the image imports, declared as in the merged skyrim/interface/BookMenu_907b60.h
// BSPlatform, BSUserContent, TextPairKey, GetFileSize, GetKey, downloads, favorites, number, rating, ratingCount, second: from bscore/BSUserContent_584ba0.h, labelled there
// BSBethesdaPlatform, Function1256c10, instance: from skyrim/controls/BSBethesdaPlatform_1251ea0.h, labelled there
// _ptr, g_contentMenu3211220, g_modManagerMovie32111a8, g_string18eecd4, g_string18eee40: from skyrim/interface/FreeFunction_5b17e0.h, labelled there
// Adapted bodies: BSstristr, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155 (CC0-1.0), through the merged skyrim/interface/BookMenu_907b60.h
#pragma once

#include <cstdint>
#include <cstring>

#include "../../bscore/BSUserContent_584ba0.h"
#include "../controls/BSBethesdaPlatform_1251ea0.h"
#include "FreeFunction_5b17e0.h"

// Imported from the C runtime.
extern "C" __declspec(dllimport) int __cdecl tolower(int a_ch);

extern const char g_string18eee78[];  // external: 0x18eee78
extern const char g_string18eee88[];  // external: 0x18eee88
extern const char g_string18eeea8[];  // external: 0x18eeea8
extern const char g_string18f4790[];  // external: 0x18f4790
extern const char g_string18f4798[];  // external: 0x18f4798
extern const char g_string18f47a8[];  // external: 0x18f47a8
extern const char g_string18f47b8[];  // external: 0x18f47b8
extern const char g_string18f47c8[];  // external: 0x18f47c8
extern const char g_string18f47d8[];  // external: 0x18f47d8
extern const char g_string18f47e0[];  // external: 0x18f47e0
extern const char g_string18f47ec[];  // external: 0x18f47ec
extern const char g_string18f47f0[];  // external: 0x18f47f0
extern const char g_string18f4800[];  // external: 0x18f4800

class InstalledContent;
extern InstalledContent* g_installedContentSingleton;  // 0x3210eb0

// Whether the installed content has something for the key.
bool Function6081b0(InstalledContent* a_owner, BSPlatform::TextPairKey a_key);  // callee at 0x6081b0

// Makes a_value a string of the movie; a text that is not valid UTF-8 is converted first.
void Function116f100(GFxMovieView* a_movie, GFxValue& a_value, const char* a_text);  // callee at 0x116f100

// Finds the first place of a text in another one without regard to case; null when it is not there.
inline char* BSstristr(char* a_string1, const char* a_string2)
{
    const std::int32_t length1 = static_cast<std::int32_t>(std::strlen(a_string1));
    const std::int32_t length2 = static_cast<std::int32_t>(std::strlen(a_string2));
    for (std::int32_t i = 0; i < length1 - length2 + 1; ++i) {
        std::int32_t j;
        for (j = 0; j < length2; ++j) {
            if (tolower(a_string1[i + j]) != tolower(a_string2[j])) {
                break;
            }
        }
        if (j == length2) {
            return a_string1 + i;
        }
    }
    return nullptr;
}

void Function5b1cd0(const BSPlatform::BSUserContent& a_userContent);  // compared: 0x5b1cd0
