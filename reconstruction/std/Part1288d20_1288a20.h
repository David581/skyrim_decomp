// Source exposure: mixed (community declarations through the included headers std/StdElement1289ce0.h and unmapped/support/Item12888f0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the entry types of the two lists of the merged class Part1288d20.
// Adapted bodies: none
// Item12886c0, Item1288480, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk68, unk70, text28, text38, text48, list50: GUESS(low) STANDIN; the list entries as their copy constructors treat them, members named by offset
// Part1288d20, Block1288d20, a_other: from StdElement1289ce0.h, labelled there
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in StdElement1289ce0.h
// Item12888f0: from unmapped/support/Item12888f0.h, labelled there
#pragma once

#include "StdElement1289ce0.h"

#include "../unmapped/support/Item12888f0.h"

// One entry of the first list; its copy constructor is part of 0x12886c0.
struct Item12886c0
{
    std::uint64_t            unk00;
    std::uint32_t            unk08;
    std::uint64_t            unk10;
    std::uint64_t            unk18;
    std::uint8_t             unk20;
    BSString                 text28;
    Block1288d20             unk38;
    std::vector<Item12888f0> list50;
    std::uint64_t            unk68;
    std::uint64_t            unk70;
};
static_assert(sizeof(Item12886c0) == 0x78, "Item12886c0 size");

// One entry of the second list; its copy constructor is part of 0x1288480.
struct Item1288480
{
    std::uint64_t unk00;
    std::uint8_t  unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint32_t unk30;
    BSString      text38;
    BSString      text48;
};
static_assert(sizeof(Item1288480) == 0x58, "Item1288480 size");
