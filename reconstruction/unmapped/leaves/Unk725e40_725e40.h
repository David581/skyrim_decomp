// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7233f0 (unmapped/leaves/Unk7233f0_7233f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk725e40: STANDIN GUESS(low)
// Unk725e40::Function725e40: GUESS(low)
// Unk725e40::object, FloatObject725e40: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatObject725e40 { std::uint8_t unknown00[708]; float value; };

class Unk725e40
{
public:
    void Function725e40(float value);
    std::uint8_t unknown0[8];
    FloatObject725e40* object;
};

static_assert(offsetof(Unk725e40, object) == 8, "field offset");
