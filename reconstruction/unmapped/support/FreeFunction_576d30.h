// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through unmapped/leaves/Unk116f610_116f610.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function576d30, Entry_576d30, name, unknown18, Table_576d30, count_576d30, entries_576d30, EntryName_576d30, IsBlank_576d30, Matches_576d30, _stricmp: GUESS(low)
// entry, i, table, text: GUESS(low)
// Unk116f610, Function116f610: from unmapped/leaves/Unk116f610_116f610.h, labelled there
#pragma once

#include <cstdint>

#include "../leaves/Unk116f610_116f610.h"

// One entry of the table: its name holder, then a tail that the lookup does not read.
struct Entry_576d30 {
    Unk116f610 name;             // 00
    std::uint8_t unknown18[0x10];  // 18
};
static_assert(sizeof(Entry_576d30) == 0x28, "Entry_576d30 size");

struct Table_576d30 {
    unsigned count_576d30;
    Entry_576d30* entries_576d30;
};

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

Entry_576d30* Function576d30(Table_576d30* table, const char* name);  // compared: 0x576d30
