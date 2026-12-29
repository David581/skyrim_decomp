// Source exposure: mixed (community declarations and names through the included headers and in the strings; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: from bscore/BSScrapArray.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Adapted bodies: none
// BSString: from bscore/BSString_60b4f0.h, labelled there
// NumberedText_a6dbd0, TextPair_a6dbd0: STANDIN GUESS(low); the merged unmapped/support/BSUserContent.h and BSUserContent_584ba0.h each leave out the copy or the destructor
// ContentRecord_a6dbd0, ToLower_a6dbd0, key, number, text, names, value, first, second, unk<offset>, a_<name>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSString_60b4f0.h"

// Turns the capital letters of a text into small ones.
inline void ToLower_a6dbd0(BSString& a_text)
{
    if (a_text.data) {
        _strlwr_s(a_text.data, a_text.length + 1);
    }
}

// A number and a text.
struct NumberedText_a6dbd0
{
    NumberedText_a6dbd0(const NumberedText_a6dbd0& a_other);  // callee at 0xce7ac0
    ~NumberedText_a6dbd0();                                   // callee at 0xce7b10

    std::uint32_t   value;  // 00
    BSString text;   // 08
};
static_assert(sizeof(NumberedText_a6dbd0) == 0x18, "NumberedText_a6dbd0 size");

// Two numbers and two texts.
struct TextPair_a6dbd0
{
    TextPair_a6dbd0(const TextPair_a6dbd0& a_other);  // callee at 0x584b00
    ~TextPair_a6dbd0();                               // callee at 0x125ad10

    std::uint32_t   unk00;   // 00
    std::uint32_t   unk04;   // 04
    BSString first;   // 08
    BSString second;  // 18
};
static_assert(sizeof(TextPair_a6dbd0) == 0x28, "TextPair_a6dbd0 size");

// What is known of one piece of content.
class ContentRecord_a6dbd0
{
public:
    ContentRecord_a6dbd0(TextPair_a6dbd0 a_key, NumberedText_a6dbd0 a_number, const char* a_text, const BSTArray<const char*>& a_names, std::uint64_t a_unk68, std::uint64_t a_unk70, bool a_unk78);  // compared: 0xa6dbd0

    TextPair_a6dbd0         key;     // 00
    NumberedText_a6dbd0     number;  // 28
    BSString         text;    // 40
    BSTArray<BSFixedString> names;   // 50, in small letters
    std::uint64_t           unk68;   // 68
    std::uint64_t           unk70;   // 70
    bool                    unk78;   // 78
};
static_assert(offsetof(ContentRecord_a6dbd0, names) == 0x50, "ContentRecord_a6dbd0::names offset");
static_assert(offsetof(ContentRecord_a6dbd0, unk78) == 0x78, "ContentRecord_a6dbd0::unk78 offset");
