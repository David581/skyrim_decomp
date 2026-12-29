// Source exposure: mixed (the pinned image listing; through unmapped/buffers/InlineText130c6e0.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Entry1418f10, unk00, unk48, unkA8, a_other, a_left, a_right: GUESS(low) STANDIN; the two texts and the word are read from the moves
// Compare1418f10: GUESS(low) STANDIN; an empty object passed by value to the ordering routine
// InlineText130c6e0: from unmapped/buffers/InlineText130c6e0.h, labelled there
// Text1270740, Text1270a00: from unmapped/buffers/InlineText130c6e0.cpp, which uses them as tags
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "../unmapped/buffers/InlineText130c6e0.h"

struct Text1270740;
struct Text1270a00;

// noinline: own body at 0x130c6e0; the image calls it out of line
// noexcept: as the included header declares the constructor
extern template InlineText130c6e0<0x27, Text1270740>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x130c6e0
// noinline: own body at 0x137c470; the image calls it out of line
// noexcept: as the included header declares the constructor
extern template InlineText130c6e0<0x3F, Text1270a00>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x137c470

// Two texts and a word.
struct Entry1418f10
{
    // Moves the two texts and copies the word.
    Entry1418f10(Entry1418f10&&) = default;
    // Takes over another entry.
    // noexcept: it only takes over what the other entry owns; the game's own copy, at 0x141af80, has terminate states in its exception data
    Entry1418f10& operator=(Entry1418f10&& a_other) noexcept;  // callee at 0x141af80

    InlineText130c6e0<0x27, Text1270740> unk00;  // 00
    InlineText130c6e0<0x3F, Text1270a00> unk48;  // 48
    std::uint16_t                        unkA8;  // A8
};
static_assert(sizeof(Entry1418f10) == 0xB0, "Entry1418f10 size");

// The order the entries are sorted by.
struct Compare1418f10
{
    // True when the first entry goes before the second one.
    bool operator()(const Entry1418f10& a_left, const Entry1418f10& a_right) const;  // declared only; the compared step does not call it
};

// noinline: own body at 0x14190f0; the image calls it out of line
template <>
Entry1418f10* std::_Insertion_sort_unchecked<Entry1418f10*, Compare1418f10>(Entry1418f10*, Entry1418f10* const, Compare1418f10);
// noinline: own body at 0x141a1e0; the image calls it out of line
template <>
void std::_Pop_heap_hole_by_index<Entry1418f10*, Entry1418f10, Compare1418f10>(
    Entry1418f10*, std::ptrdiff_t, std::ptrdiff_t, Entry1418f10&&, Compare1418f10);
