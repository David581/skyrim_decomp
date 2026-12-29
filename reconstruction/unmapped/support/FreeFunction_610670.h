// Source exposure: mixed (community headers; the pinned image listing; sibling names through the included string header).
// Code origin: original reconstruction from the pinned image listing; the string type comes from a shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: declared and labelled in the included string header
// Function610670, Key_610670, Result_610670, Entry_610670, IsText_610670, Matches_610670, g_entries_3220b70, g_entries_3220c70, g_entries_3220d70: STANDIN GUESS(low)
// member, parameter and local names: GUESS(low)
#pragma once

#include "bscore/BSString_10d710.h"

#include <cstddef>
#include <cstdint>
#include <string.h>

// What a lookup is made with: a number pair and two texts.
struct Key_610670 {
    ~Key_610670();  // callee at 0x125ad10

    std::uint32_t id;      // 00
    std::uint32_t unk04;   // 04
    BSString      name;    // 08
    BSString      unk18;   // 18
};
static_assert(sizeof(Key_610670) == 0x28, "Key_610670 size");

struct Result_610670 {
    Result_610670(const Result_610670& a_other);  // callee at 0xce7ac0
    ~Result_610670();                             // callee at 0xce7b10

    std::uint32_t id;    // 00
    BSString      text;  // 08
};
static_assert(sizeof(Result_610670) == 0x18, "Result_610670 size");

struct Entry_610670 {
    Key_610670    key;     // 00
    Result_610670 result;  // 28
};
static_assert(sizeof(Entry_610670) == 0x40, "Entry_610670 size");

extern const Entry_610670 g_entries_3220b70[4];
extern const Entry_610670 g_entries_3220c70[4];
extern const Entry_610670 g_entries_3220d70[4];

// Compares without regard to case; a null text matches only a string without a block.
inline bool IsText_610670(const BSString& a_string, const char* a_text)
{
    const char* mine = a_string.c_str();
    if (a_text) {
        if (_stricmp(mine, a_text) == 0) {
            return true;
        }
    } else if (!a_string._data) {
        return true;
    }
    return false;
}

inline bool Matches_610670(Key_610670 a_key, const Entry_610670& a_entry)
{
    return IsText_610670(a_key.name, a_entry.key.name.c_str()) && a_key.id == a_entry.key.id;
}

bool Function610670(const void* a_owner, Key_610670 a_key, Result_610670* a_out);  // compared: 0x610670
