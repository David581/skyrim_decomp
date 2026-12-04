// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeea2b0, Entryeea2b0, Functioneea2b0, value, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entryeea2b0
{
    std::uint64_t unk00;  // 00
    void* value;  // 08
    std::uint32_t count;  // 10
};

class Objeea2b0
{
public:
    void Functioneea2b0(Entryeea2b0* a_entry, void* a_value, std::uint32_t a_count);
};
