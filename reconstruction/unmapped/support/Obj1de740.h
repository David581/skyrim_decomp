// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1de740, Function1de740, Result1de740, value, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Result1de740
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
    bool          flag;   // 10
};

class Obj1de740
{
public:
    void Function1de740(Result1de740* a_result, void* a_value, bool a_flag) const;
};
