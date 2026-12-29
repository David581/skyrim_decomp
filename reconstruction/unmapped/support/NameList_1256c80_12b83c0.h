// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the array and the search have the form of the merged unmapped/support/EntryList12b8300; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NameList_1256c80, Contains12b83c0, a_name: GUESS(low) STANDIN; named as in the merged unmapped/support/FreeFunction_1256c80.h, which calls this function. Declared again because that header has the class without its data members
// NameText12b83c0, NameArray12b83c0, NamePlace12b83c0, unk00, entries, names, place, a_place, a_other, data, unk08, size, begin, end, name: GUESS(low) STANDIN
// EntryArray12b8300: from unmapped/support/EntryList12b8300.h, labelled there. BSStringT, DynamicMemoryManagementPol, QString: from bscore/BSStringT_10d660.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStringT_10d660.h"
#include "EntryList12b8300.h"

using NameText12b83c0 = BSStringT<char, -1, DynamicMemoryManagementPol>;
static_assert(sizeof(NameText12b83c0) == 0x10, "NameText12b83c0 size");

// A place in the array of names.
class NamePlace12b83c0
{
public:
    // Starts at a name, or at nothing.
    explicit NamePlace12b83c0(const NameText12b83c0* a_place) : place(a_place) {}

    // The name at this place.
    const NameText12b83c0& operator*() const { return *place; }

    // Goes to the next name.
    NamePlace12b83c0& operator++()
    {
        ++place;
        return *this;
    }

    // Tells whether two places differ.
    bool operator!=(const NamePlace12b83c0& a_other) const { return place != a_other.place; }

private:
    const NameText12b83c0* place;  // 00
};

// An array of names.
struct NameArray12b83c0
{
    // The place of the first name; nothing when there is none.
    NamePlace12b83c0 begin() const { return NamePlace12b83c0(size == 0 ? nullptr : data); }

    // The place after the last name; nothing when there is none.
    NamePlace12b83c0 end() const { return NamePlace12b83c0(size == 0 ? nullptr : data + size); }

    NameText12b83c0* data;   // 00
    std::uint64_t    unk08;  // 08
    std::uint32_t    size;   // 10
};
static_assert(sizeof(NameArray12b83c0) == 0x18, "NameArray12b83c0 size");

// guess: the object that the merged EntryList12b8300 shows too, whose array at 0x18 ends where this one begins. The
// neighbouring functions 0x1256c10 and 0x1256c80 both pass on the member at 0x48 of their owner.
class NameList_1256c80
{
public:
    bool Contains12b83c0(const char* a_name) const;  // compared: 0x12b83c0

    std::uint64_t     unk00[3];  // 00
    EntryArray12b8300 entries;   // 18
    NameArray12b83c0  names;     // 30
};
static_assert(offsetof(NameList_1256c80, entries) == 0x18, "entries offset");
static_assert(offsetof(NameList_1256c80, names) == 0x30, "names offset");
