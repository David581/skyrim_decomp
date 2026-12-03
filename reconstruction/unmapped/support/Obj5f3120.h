// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f3120, Part5f3120, Table5f3120, first, second, table: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Two member types with their own out-of-line destructors.
class Part5f3120
{
public:
    ~Part5f3120();

    std::uint8_t unk00[0x10];  // 00
};

class Table5f3120
{
public:
    ~Table5f3120();

    std::uint64_t unk00;  // 00
};

class Obj5f3120
{
public:
    ~Obj5f3120();

    std::uint64_t unk00;        // 00
    Part5f3120    first;        // 08
    std::uint8_t  unk18[0x10];  // 18
    Part5f3120    second;       // 28
    Table5f3120   table;        // 38
};
