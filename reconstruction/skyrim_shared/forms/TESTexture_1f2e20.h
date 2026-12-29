// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the anonymous private Fallout 4 sibling, through BSStringT_10d660.h; symbol names and other sibling sources through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, which has the same steps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_9_o2.cpp:251
// TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the function of this unit
// Function1f2e20, SetText, g_emptyText1b58020, kMaxPath, a_character, g_fileNameFormat17fbf68, a_textureName, a_string, a_text, a_maxLength, name, dot, nameLength, end, fileName: GUESS(low); g_emptyText1b58020 as in the merged bscore/BSString_60b4f0.h
// a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a parameter of TESTexture::GetAsNormalFile there
// BSStringT, DynamicMemoryManagementPol, ClampLength10d710, AllocateBlock10d710, FreeBlock10d710: from bscore/BSStringT_10d710.h and the headers it includes, labelled there
#pragma once

#include "bscore/BSStringT_10d710.h"

using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;

extern const char g_emptyText1b58020[];  // data at 0x1b58020
extern const char g_fileNameFormat17fbf68[];  // 0x17fbf68, puts the file ending after a name

class TESTexture
{
public:
    // The file name of the texture that a map such as "name_n.dds" belongs to; nothing without a file extension.
    static const char* Function1f2e20(BSString& a_out, const char* a_textureName);  // compared: 0x1f2e20
};
