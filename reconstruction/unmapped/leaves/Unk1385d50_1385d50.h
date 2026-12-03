// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xce8290 (unmapped/leaves/Unkce8290_ce8290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1385d50: STANDIN GUESS(low)
// Unk1385d50::Function1385d50: GUESS(low)
// Unk1385d50::value, WordValue1385d50: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct WordValue1385d50 { std::uint32_t value; };

class Unk1385d50
{
public:
    bool Function1385d50(const WordValue1385d50& other);
    std::uint32_t value;
};

static_assert(offsetof(Unk1385d50, value) == 0, "field offset");
