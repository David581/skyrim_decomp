// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7233f0 (unmapped/leaves/Unk7233f0_7233f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk723470: STANDIN GUESS(low)
// Unk723470::Function723470: GUESS(low)
// Unk723470::object, FloatObject723470: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatObject723470 { std::uint8_t unknown00[180]; float value; };

class Unk723470
{
public:
    void Function723470(float value);
    std::uint8_t unknown0[8];
    FloatObject723470* object;
};

static_assert(offsetof(Unk723470, object) == 8, "field offset");
