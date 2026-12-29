// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record_bd9f00, TableItem_bd9f00, TableKey_bd9f00, TableKey_bd9f00::name, a_name, TableEntry_bd9f00, TableEntry_bd9f00::Emplace, unk00, item, key, value, next, a_next, a_key, a_value: GUESS(low); the entry of a chained hash table, whose insert at 0xbd6210 fills it here; the record is only copied
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Record_bd9f00::unk00, Record_bd9f00::unk08, Record_bd9f00::unk10, Record_bd9f00::unk18, Record_bd9f00::unk20, Record_bd9f00::unk28, Record_bd9f00::unk30, Record_bd9f00::unk38, Record_bd9f00::unk40, Record_bd9f00::unk48, Record_bd9f00::unk50, Record_bd9f00::unk58, Record_bd9f00::unk60, Record_bd9f00::unk68, Record_bd9f00::unk70, Record_bd9f00::unk78, Record_bd9f00::unk80, Record_bd9f00::unk88, Record_bd9f00::unk90: GUESS(low); only the size is seen, so the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// What the table keeps for a name; a plain record that can be copied as a block.
struct Record_bd9f00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
static_assert(sizeof(Record_bd9f00) == 0x98, "Record_bd9f00 size");

// The name an item is found by.
struct TableKey_bd9f00
{
    explicit TableKey_bd9f00(const BSFixedString& a_name) : name(a_name) {}
    ~TableKey_bd9f00();  // callee at 0x1c69f0, which hands on to the string's destructor

    BSFixedString name;  // 00
};

// A name and its record.
struct TableItem_bd9f00
{
    TableItem_bd9f00(const BSFixedString& a_key, const Record_bd9f00& a_value) : key(a_key), value(a_value) {}

    TableKey_bd9f00 key;    // 00
    Record_bd9f00 value;  // 08
};

// A place in the table; places with the same hash form a chain.
struct TableEntry_bd9f00
{
    // Builds the item in this empty place and links the place to the next one of its chain.
    void Emplace(TableEntry_bd9f00* a_next, const BSFixedString& a_key, const Record_bd9f00& a_value);  // compared: 0xbd9f00

    TableItem_bd9f00   item;  // 00
    TableEntry_bd9f00* next;  // A0
};
static_assert(offsetof(TableEntry_bd9f00, next) == 0xA0, "next offset");
