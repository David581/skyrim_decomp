// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; names of the Fallout 4 symbol map and the 2013 symbol map, CrashLogger PDB names, community declarations, the author-permitted Fallout 4 sibling and run-time type information in included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f6980 BGSParticleArrayAttach::Init
// Adapted bodies: BGSParticleArrayAttach::Init and BSStringUtilities::Split, from momusdigital/f4_decomp src/f4staging/f4blk_140170000_1_f4.cpp and src/f4staging/f4blk_140160000_e_f4.cpp, revision ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_1_f4.cpp:355
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_e_f4.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_6_f4_mbsscraparray-bstarray.cpp:160 resembles BSStringUtilities::Split (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSParticleArrayAttach_1f6980.h"

#include <cstring>

// Appends a string. Only declared, after the call the cited sibling Split has in these places; every call of it here is in code
// that the caller rules out, so this image shows no address for it.
template <class Allocator>
std::uint32_t AddString(BSTArray<BSFixedString, Allocator>& a_strings, BSFixedString&& a_string);

namespace BSStringUtilities
{
    // Not compared: a part of the function below, with its last argument false.
    // Splits the text at every character of apSplitOn. With abAllowEmptyFields, separators that follow each other, and
    // separators at either end, give empty strings.
    template <class Allocator>
    inline void Split(const char* apString, const char* apSplitOn, BSTArray<BSFixedString, Allocator>& arSplitStrings, bool abAllowEmptyFields)
    {
        const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(apString)) + 1;
        AutoScrapBuffer     buffer(length, kScratchAlignment);
        char* const         text = static_cast<char*>(buffer.QPtr());
        strcpy_s(text, length, apString);
        arSplitStrings.Clear(true);
        if (abAllowEmptyFields && length > 1 && apSplitOn && *apString == *apSplitOn) {
            AddString(arSplitStrings, BSFixedString(g_emptyText));
        }

        char* ptokContext = nullptr;
        for (char* token = strtok_s(text, apSplitOn, &ptokContext); token; token = strtok_s(nullptr, apSplitOn, &ptokContext)) {
            arSplitStrings.PushBack(BSFixedString(token));
            if (abAllowEmptyFields) {
                while (*ptokContext && std::strchr(apSplitOn, *ptokContext)) {
                    *ptokContext = 0;
                    arSplitStrings.PushBack(BSFixedString(ptokContext));
                    ++ptokContext;
                }
            }
        }

        if (abAllowEmptyFields && length > 1 && std::strchr(apSplitOn, apString[length - 2])) {
            AddString(arSplitStrings, BSFixedString(g_emptyText));
        }
    }
}

// Rebuilds the list of the nodes that get no particle array from the names in the setting.
void BGSParticleArrayAttach::Init()
{
    BSStringUtilities::Split(g_excludeListSetting2079180.text, g_comma17fca00, g_excludedNodes21a3d88, false);
}
