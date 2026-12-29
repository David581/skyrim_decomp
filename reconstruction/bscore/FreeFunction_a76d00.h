// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_a76d00, Find, Key_a76d00, Entry_a76d00, Matches, id, name, otherName, unk00, unk04, key, a_key, a_other, a_entries: GUESS(low) STANDIN; the key is laid out as BSPlatform::TextPairKey in bscore/BSUserContent_584ba0.h, whose string class has no comparison
// BSString and its comparison: from bscore/BSTArray_12b8aa0.h, BSTArray: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_12b8aa0.h"

// What an entry is found by: a number and a name.
struct Key_a76d00
{
    Key_a76d00(const Key_a76d00& a_other);  // callee at 0x584b00
    ~Key_a76d00();                          // callee at 0x125ad10

    bool Matches(const Key_a76d00& a_other) const { return name == a_other.name && id == a_other.id; }

    std::uint32_t id;         // 00
    std::uint32_t unk04;      // 04, not compared here
    BSString      name;       // 08
    BSString      otherName;  // 18, not compared here
};
static_assert(offsetof(Key_a76d00, name) == 0x08, "Key_a76d00::name offset");
static_assert(sizeof(Key_a76d00) == 0x28, "as in the merged FreeFunction_a68f30.h");

struct Entry_a76d00
{
    std::uint8_t unk00[0x48];  // 00
    Key_a76d00   key;          // 48
};
static_assert(offsetof(Entry_a76d00, key) == 0x48, "Entry_a76d00::key offset");

namespace FreeFunction_a76d00
{
    Entry_a76d00* Find(Key_a76d00 a_key, BSTArray<Entry_a76d00*, BSTArrayHeapAllocator>& a_entries);
}
