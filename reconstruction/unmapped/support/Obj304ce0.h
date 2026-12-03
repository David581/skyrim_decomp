// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1de740 (unmapped/support/Obj1de740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj304ce0, Function304ce0, Result304ce0, value, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Result304ce0
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
    bool          flag;   // 10
};

class Obj304ce0
{
public:
    void Function304ce0(Result304ce0* a_result, void* a_value, bool a_flag) const;
};
