// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xab6740 (unmapped/support/Objab6740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbc9670, Innerbc9670, Functionbc9670, inner, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Innerbc9670
{
    std::uint64_t unk00;  // 00
    std::uint32_t count;  // 08
};

class Objbc9670
{
public:
    std::uint32_t Functionbc9670() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerbc9670*  inner;  // 10
};
