// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1ee0d0, Entry1ee0d0, Function1ee0d0, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1ee0d0
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    void*         value;  // 10
};

class Obj1ee0d0
{
public:
    void Function1ee0d0(Entry1ee0d0* a_entry, std::uint32_t a_key, void* a_value);
};
