// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x5f3120 (reconstruction/unmapped/support/Obj5f3120.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj5fd990, Part5fd990, Table5fd990, first, second, table: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Two member types with their own out-of-line destructors.
class Part5fd990
{
public:
    ~Part5fd990();

    std::uint8_t unk00[0x10];  // 00
};

class Table5fd990
{
public:
    ~Table5fd990();

    std::uint64_t unk00;  // 00
};

class Obj5fd990
{
public:
    ~Obj5fd990();

    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t unk10;        // 10
    Part5fd990    first;        // 18
    std::uint8_t  unk28[0x10];  // 28
    Part5fd990    second;       // 38
    Table5fd990   table;        // 48
};
