// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray_bd9e20: STANDIN GUESS(low); stands for BSScrapArray with an element type the image does not name; allocator, data, capacity, size are its members there
// ArrayPair_bd9e20, TableItem_bd9e20, TableKey_bd9e20, TableKey_bd9e20::name, a_name, TableEntry_bd9e20, TableEntry_bd9e20::Emplace, first, second, item, key, value, next, unk14, unk1C, a_other, a_next, a_key, a_value: GUESS(low); the entry of a chained hash table, whose insert at 0xbd5c60 fills it here
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// A scratch array, which keeps the heap it came from.
class BSScrapArray_bd9e20
{
public:
    BSScrapArray_bd9e20(const BSScrapArray_bd9e20& a_other);  // callee at 0xbd7050
    ~BSScrapArray_bd9e20();

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t size;       // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(BSScrapArray_bd9e20) == 0x20, "BSScrapArray_bd9e20 size");

// What the table keeps for a name.
struct ArrayPair_bd9e20
{
    BSScrapArray_bd9e20 first;   // 00
    BSScrapArray_bd9e20 second;  // 20
};

// The name an item is found by.
struct TableKey_bd9e20
{
    explicit TableKey_bd9e20(const BSFixedString& a_name) : name(a_name) {}
    ~TableKey_bd9e20();  // callee at 0x1c69f0, which hands on to the string's destructor

    BSFixedString name;  // 00
};

// A name and its two arrays.
struct TableItem_bd9e20
{
    TableItem_bd9e20(const BSFixedString& a_key, const ArrayPair_bd9e20& a_value) : key(a_key), value(a_value) {}

    TableKey_bd9e20    key;    // 00
    ArrayPair_bd9e20 value;  // 08
};

// A place in the table; places with the same hash form a chain.
struct TableEntry_bd9e20
{
    // Builds the item in this empty place and links the place to the next one of its chain.
    void Emplace(TableEntry_bd9e20* a_next, const BSFixedString& a_key, const ArrayPair_bd9e20& a_value);  // compared: 0xbd9e20

    TableItem_bd9e20   item;  // 00
    TableEntry_bd9e20* next;  // 48
};
static_assert(offsetof(TableEntry_bd9e20, next) == 0x48, "next offset");
static_assert(sizeof(TableEntry_bd9e20) == 0x50, "TableEntry_bd9e20 size");
