// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; names of the Fallout 4 symbol map and the 2013 symbol map, CrashLogger PDB names, community declarations, the author-permitted Fallout 4 sibling and run-time type information in included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_1_f4.cpp:355
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_e_f4.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_6_f4_mbsscraparray-bstarray.cpp:160 resembles BSStringUtilities::Split (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSParticleArrayAttach, BGSParticleArrayAttach::Init: from BGSParticleArrayAttach_1f6930.h, labelled there
// BSTArray: from bscore/BSTArray_301750.h; AutoScrapBuffer, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h; labelled there
// BSStringUtilities, BSStringUtilities::Split, apString, apSplitOn, arSplitStrings, abAllowEmptyFields, ptokContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first two are named there in a comment, src/f4staging/f4blk_140160000_e_f4.cpp
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddString, NameSetting1f6980 and its members, g_excludeListSetting2079180, g_excludedNodes21a3d88, g_comma17fca00, g_emptyText, length, buffer, text, token, a_text, a_other, a_strings, a_string: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_301750.h"
#include "skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h"

// A pooled string. The merged BSFixedString has no move constructor.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);         // callee at 0xeb0f90
    BSFixedString(BSFixedString&& a_other);    // callee at 0xeb1090
    ~BSFixedString();                          // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A setting that holds a text.
class NameSetting1f6980
{
public:
    virtual ~NameSetting1f6980();  // 00

    const char* text;  // 08
};

extern NameSetting1f6980       g_excludeListSetting2079180;  // the setting with the names of the nodes to leave out
extern BSTArray<BSFixedString> g_excludedNodes21a3d88;       // the names of the nodes that get no particle array
extern const char              g_comma17fca00[];             // the separator
extern const char              g_emptyText[];                // only in code that this caller rules out
