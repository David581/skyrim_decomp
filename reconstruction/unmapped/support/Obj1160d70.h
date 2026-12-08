// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xab6740 (unmapped/support/Objab6740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1160d70, Inner1160d70, Function1160d70, inner, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Inner1160d70
{
    std::uint64_t unk00;  // 00
    std::uint32_t count;  // 08
};

class Obj1160d70
{
public:
    std::uint32_t Function1160d70() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Inner1160d70*  inner;  // 10
};
