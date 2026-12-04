// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj304cd0, Entry304cd0, Function304cd0, value, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry304cd0
{
    std::uint64_t unk00;  // 00
    std::uint32_t value;  // 08
    bool flag;  // 0C
};

class Obj304cd0
{
public:
    void Function304cd0(Entry304cd0* a_entry, std::uint32_t a_value, bool a_flag);
};
