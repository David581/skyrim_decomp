// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the names and the layout of the string and of the array come from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, BSString::~BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::data, BSString::size, BSString::capacity: GUESS(low); the members of BSStringT in CommonLibSSE-NG, without their underscores
// BSTArrayHeapAllocator, BSTArrayBase: from the merged header bscore/BSTArray.h, labelled there
// Entry597520, EntryArray597520, EntryArray597520::RemoveAll, g_entries_3210ed0, Function597520, text, handle, secondText, unk28, unk0C: GUESS(low); what the entries stand for is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// The engine's string, which owns its text.
class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Two texts and the number of what they belong to.
struct Entry597520
{
    BSString      text;        // 00
    std::uint64_t handle;      // 10
    BSString      secondText;  // 18
    std::uint32_t unk28;       // 28
};
static_assert(sizeof(Entry597520) == 0x30, "Entry597520 size");
static_assert(offsetof(Entry597520, secondText) == 0x18, "Entry597520::secondText offset");

// The engine's array, for entries that must be destroyed one by one.
class EntryArray597520 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the entries, frees their storage and leaves the array empty.
    void RemoveAll()
    {
        if (data) {
            const std::uint32_t entryCount = size;
            Entry597520* entry = static_cast<Entry597520*>(data);
            for (std::uint32_t i = 0; i < entryCount; ++i) {
                entry->~Entry597520();
                ++entry;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(EntryArray597520) == 0x18, "EntryArray597520 size");

extern EntryArray597520 g_entries_3210ed0;

void Function597520();  // compared: 0x597520
