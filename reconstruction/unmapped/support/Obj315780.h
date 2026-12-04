// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj315780, Entry315780, Function315780, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry315780
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    void*         value;  // 10
};

class Obj315780
{
public:
    void Function315780(Entry315780* a_entry, std::uint32_t a_key, void* a_value);
};
