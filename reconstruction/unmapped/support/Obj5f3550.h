// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5f3120 (unmapped/support/Obj5f3120): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj5f3550, Part5f3550, Table5f3550, first, second, table: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Two member types with their own out-of-line destructors.
class Part5f3550
{
public:
    ~Part5f3550();

    std::uint8_t unk00[0x10];  // 00
};

class Table5f3550
{
public:
    ~Table5f3550();

    std::uint64_t unk00;  // 00
};

class Obj5f3550
{
public:
    ~Obj5f3550();

    std::uint64_t unk00;        // 00
    Part5f3550    first;        // 08
    std::uint8_t  unk18[0x10];  // 18
    Part5f3550    second;       // 28
    Table5f3550   table;        // 38
};
