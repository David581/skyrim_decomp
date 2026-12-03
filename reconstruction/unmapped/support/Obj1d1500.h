// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d1500, Entry1d1500, Function1d1500, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1d1500
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    void*         value;  // 10
};

class Obj1d1500
{
public:
    void Function1d1500(Entry1d1500* a_entry, std::uint32_t a_key, void* a_value);
};
