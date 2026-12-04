// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj637360, Entry637360, Function637360, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry637360
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    void*         value;  // 10
};

class Obj637360
{
public:
    void Function637360(Entry637360* a_entry, std::uint32_t a_key, void* a_value);
};
