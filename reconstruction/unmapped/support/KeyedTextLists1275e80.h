// Source exposure: mixed (the pinned image listing; run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing; the key type is included.
// SPDX-License-Identifier: CC0-1.0
// KeyedTextLists1275e80, KeyedText1275e80, KeyedTextArray1275e80, Add1277cd0, first, second, key, value, text, data, capacity, unk0C, count, unk14, unk000, a_key, a_value, a_text, a_list: GUESS(low)
// Capture584b00: from std/Lambda22f0981d_5ae5a0.h, labelled there; two numbers and two strings
// BSStringT, DynamicMemoryManagementPol: from bscore/BSStringT_10d660.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "std/Lambda22f0981d_5ae5a0.h"

// A 64-bit value and a text, filed under a key.
struct KeyedText1275e80
{
    Capture584b00                                   key;    // 00
    std::uint64_t                                   value;  // 28
    BSStringT<char, -1, DynamicMemoryManagementPol> text;   // 30
};
static_assert(sizeof(KeyedText1275e80) == 0x40, "KeyedText1275e80 size");

// The storage of an array on the heap.
struct KeyedTextArray1275e80
{
    KeyedText1275e80* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     count;     // 10
    std::uint32_t     unk14;     // 14
};
static_assert(sizeof(KeyedTextArray1275e80) == 0x18, "KeyedTextArray1275e80 size");

// An object with two arrays of keyed texts.
class KeyedTextLists1275e80
{
public:
    // Appends an entry to one of the lists unless its key is in that list already.
    void Add1277cd0(Capture584b00 a_key, std::uint64_t a_value, const char* a_text, KeyedTextArray1275e80& a_list);  // callee at 0x1277cd0

    std::uint8_t          unk000[0x138];  // 000
    KeyedTextArray1275e80 first;          // 138
    KeyedTextArray1275e80 second;         // 150
};
static_assert(offsetof(KeyedTextLists1275e80, first) == 0x138, "KeyedTextLists1275e80::first offset");
static_assert(offsetof(KeyedTextLists1275e80, second) == 0x150, "KeyedTextLists1275e80::second offset");
