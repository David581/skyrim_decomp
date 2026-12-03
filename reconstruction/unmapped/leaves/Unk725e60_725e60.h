// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7233f0 (unmapped/leaves/Unk7233f0_7233f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk725e60: STANDIN GUESS(low)
// Unk725e60::Function725e60: GUESS(low)
// Unk725e60::object, FloatObject725e60: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatObject725e60 { std::uint8_t unknown00[720]; float value; };

class Unk725e60
{
public:
    void Function725e60(float value);
    std::uint8_t unknown0[8];
    FloatObject725e60* object;
};

static_assert(offsetof(Unk725e60, object) == 8, "field offset");
