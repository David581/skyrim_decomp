// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objf02ba0, Entryf02ba0, Functionf02ba0, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entryf02ba0
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    void*         value;  // 10
};

class Objf02ba0
{
public:
    void Functionf02ba0(Entryf02ba0* a_entry, std::uint32_t a_key, void* a_value);
};
