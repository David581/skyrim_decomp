// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CommonLibSSE-NG names through the included shared headers; merged units of this project; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _strnicmp_eacda0, ParseBool, kWordLength, a_left, a_right, a_count, a_value, character, isBlank, value: GUESS(low)
// g_text1836cb8, g_text1836cb0: GUESS(low); as in the merged unit unmapped/support/FreeFunction_e35dc0.h
// NiString, NiString::ToBool: from the included header, labelled there
#pragma once

#include "gamebryo/nimain/NiString_156cd80.h"

extern const char g_text1836cb8[5];  // data at 0x1836cb8; the word for a flag that is set
extern const char g_text1836cb0[6];  // data at 0x1836cb0; the word for a flag that is not set

// Compares the start of two texts without regard to case.
int _strnicmp_eacda0(const char* a_left, const char* a_right, std::size_t a_count);  // callee at 0xeacda0

// How many characters of a word are compared.
constexpr std::size_t kWordLength = 4;

// Reads one of the two words; false when the text starts with neither.
inline bool ParseBool(const char* a_text, bool& a_value)
{
    if (std::strlen(a_text) < kWordLength) {
        return false;
    }
    if (_strnicmp_eacda0(a_text, g_text1836cb8, kWordLength) == 0) {
        a_value = true;
        return true;
    }
    if (_strnicmp_eacda0(a_text, g_text1836cb0, kWordLength) == 0) {
        a_value = false;
        return true;
    }
    return false;
}
