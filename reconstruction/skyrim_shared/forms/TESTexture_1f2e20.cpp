// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the anonymous private Fallout 4 sibling, through BSStringT_10d660.h; symbol names and other sibling sources through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, which has the same steps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f2e20 TESTexture::Function1f2e20
// Adapted bodies: SetText, the steps of BSStringT::Set in the merged bscore/BSStringT_10d710.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_9_o2.cpp:251
#include "TESTexture_1f2e20.h"

#include <cstdio>
#include <cstring>

// From the C library.
extern "C" __declspec(dllimport) int isalpha(int a_character);

// The longest path with its end.
constexpr std::size_t kMaxPath = 260;

// Not compared: a part of the function below.
// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one.
// a_maxLength limits the number of characters when it is not zero. Returns whether any character was copied.
// NOTE: the steps are those of BSStringT::Set, which the image also has as a function of its own at 0x10d710; this function does not call it.
// BUG: original does not handle a failed allocation: the old block is not given back and count wraps around.
static inline bool SetText(BSString& a_string, const char* a_text, unsigned int a_maxLength = 0)
{
    const unsigned int length = a_text ? static_cast<unsigned int>(strlen(a_text)) : 0;
    const unsigned int limit = a_maxLength ? a_maxLength : length;
    unsigned int       size = limit + 1;
    char* const        old = a_string.pString;
    if (size > a_string.sMaxLen) {
        AllocateBlock10d710(a_string.pString, a_string.sMaxLen, size);
        const unsigned int room = a_string.sMaxLen;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (a_string.pString) {
        if (a_text) {
            if (a_string.sMaxLen >= 1) {
                if (a_string.pString > a_text && a_string.pString <= a_text + count) {
                    memmove_s(a_string.pString, a_string.sMaxLen, a_text, count);
                } else if (a_string.pString != a_text) {
                    memcpy_s(a_string.pString, a_string.sMaxLen, a_text, count);
                }
                a_string.pString[count] = 0;
                a_string.sLen = ClampLength10d710(count);
            } else {
                a_string.sLen = 0;
            }
        } else if (size) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            a_string.pString[0] = 0;
            a_string.sLen = 0;
        } else {
            a_string.Init();
        }
        if (old != a_string.pString && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// Cuts the extension and a suffix of one letter, such as the one of a normal map, and puts the extension back.
const char* TESTexture::Function1f2e20(BSString& a_out, const char* a_textureName)
{
    if (!a_textureName) {
        return nullptr;
    }

    char name[kMaxPath];
    strcpy_s(name, sizeof(name), a_textureName);
    char* const dot = strrchr(name, '.');
    if (!dot) {
        return nullptr;
    }
    *dot = 0;

    const std::size_t nameLength = strlen(name);
    if (nameLength >= 2) {
        char* const end = name + nameLength;
        if (end[-2] == '_' && isalpha(end[-1])) {
            end[-2] = 0;
        }
    }

    char fileName[kMaxPath];
    sprintf_s(fileName, sizeof(fileName), g_fileNameFormat17fbf68, name);
    SetText(a_out, fileName);
    return a_out.pString ? a_out.pString : g_emptyText1b58020;
}
