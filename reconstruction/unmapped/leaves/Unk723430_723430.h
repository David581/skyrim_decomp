// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7233f0 (unmapped/leaves/Unk7233f0_7233f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk723430: STANDIN GUESS(low)
// Unk723430::Function723430: GUESS(low)
// Unk723430::object, FloatObject723430: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatObject723430 { std::uint8_t unknown00[176]; float value; };

class Unk723430
{
public:
    void Function723430(float value);
    std::uint8_t unknown0[8];
    FloatObject723430* object;
};

static_assert(offsetof(Unk723430, object) == 8, "field offset");
