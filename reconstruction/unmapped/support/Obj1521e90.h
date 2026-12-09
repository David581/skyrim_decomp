// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xeea2b0 (unmapped/support/Objeea2b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1521e90, Entry1521e90, Function1521e90, value, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1521e90
{
    std::uint64_t unk00;  // 00
    void* value;  // 08
    std::uint32_t count;  // 10
};

class Obj1521e90
{
public:
    void Function1521e90(Entry1521e90* a_entry, void* a_value, std::uint32_t a_count);
};
