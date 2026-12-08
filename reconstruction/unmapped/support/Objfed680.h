// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304cd0 (unmapped/support/Obj304cd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objfed680, Entryfed680, Functionfed680, value, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entryfed680
{
    std::uint64_t unk00;  // 00
    std::uint32_t value;  // 08
    bool flag;  // 0C
};

class Objfed680
{
public:
    void Functionfed680(Entryfed680* a_entry, std::uint32_t a_value, bool a_flag);
};
