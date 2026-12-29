// Source exposure: mixed (through bscore/BSTArray_ce0a20.h: run-time type information, 2013 map names, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
// NamePaira6a130, NumberedTexta6a130, Listinga6a130, Itema6a130, Ownera6a130, CollectListings, titles, note, title, firstItems, secondItems, a_listings, a_title, a_note, a_other, GetTitle, GetNote, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// Two numbers and two texts.
struct NamePaira6a130
{
    NamePaira6a130(const NamePaira6a130& a_other);  // callee at 0x584b00
    ~NamePaira6a130();                              // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(NamePaira6a130) == 0x28, "NamePaira6a130 size");

// A number and a text.
struct NumberedTexta6a130
{
    NumberedTexta6a130(const NumberedTexta6a130& a_other);  // callee at 0xce7ac0
    ~NumberedTexta6a130();                                  // callee at 0xce7b10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NumberedTexta6a130) == 0x18, "NumberedTexta6a130 size");

// What the list tells of one item.
struct Listinga6a130
{
    Listinga6a130(NamePaira6a130 a_title, NumberedTexta6a130 a_note) : title(a_title), note(a_note) {}

    NamePaira6a130     title;  // 00
    NumberedTexta6a130 note;   // 28
};
static_assert(sizeof(Listinga6a130) == 0x40, "Listinga6a130 size");

// An item. A partial view.
struct Itema6a130
{
    NamePaira6a130     GetTitle() const { return title; }
    NumberedTexta6a130 GetNote() const { return note; }

    std::uint64_t      unk00[9];  // 00
    NamePaira6a130     title;     // 48
    std::uint64_t      unk70;     // 70
    NumberedTexta6a130 note;      // 78
};
static_assert(offsetof(Itema6a130, title) == 0x48, "Itema6a130::title offset");
static_assert(offsetof(Itema6a130, note) == 0x78, "Itema6a130::note offset");

// The owner of the items. A partial view.
class Ownera6a130
{
public:
    std::uint32_t CollectListings(BSTArray<Listinga6a130, BSTArrayHeapAllocator>& a_listings);  // compared: 0xa6a130

    std::uint64_t                                unk00;        // 00
    std::uint64_t                                unk08;        // 08
    BSTArray<Itema6a130*, BSTArrayHeapAllocator> firstItems;   // 10
    BSTArray<Itema6a130*, BSTArrayHeapAllocator> secondItems;  // 28
};
static_assert(offsetof(Ownera6a130, secondItems) == 0x28, "Ownera6a130::secondItems offset");
