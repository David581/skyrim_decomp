// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304cd0 (unmapped/support/Obj304cd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj7730e0, Entry7730e0, Function7730e0, value, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry7730e0
{
    std::uint64_t unk00;  // 00
    std::uint32_t value;  // 08
    bool flag;  // 0C
};

class Obj7730e0
{
public:
    void Function7730e0(Entry7730e0* a_entry, std::uint32_t a_value, bool a_flag);
};
