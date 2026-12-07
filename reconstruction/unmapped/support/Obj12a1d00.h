// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x5f3120 (reconstruction/unmapped/support/Obj5f3120.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12a1d00, Part12a1d00, Table12a1d00, first, second, table: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Two member types with their own out-of-line destructors.
class Part12a1d00
{
public:
    ~Part12a1d00();

    std::uint8_t unk00[0x10];  // 00
};

class Table12a1d00
{
public:
    ~Table12a1d00();

    std::uint64_t unk00;  // 00
};

class Obj12a1d00
{
public:
    ~Obj12a1d00();

    std::uint64_t unk00;        // 00
    Part12a1d00    first;        // 08
    std::uint8_t  unk18[0x28];  // 18
    Part12a1d00    second;       // 40
    Table12a1d00   table;        // 50
};
