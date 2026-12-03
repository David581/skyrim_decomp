// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7233f0 (unmapped/leaves/Unk7233f0_7233f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk7234b0: STANDIN GUESS(low)
// Unk7234b0::Function7234b0: GUESS(low)
// Unk7234b0::object, FloatObject7234b0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatObject7234b0 { std::uint8_t unknown00[196]; float value; };

class Unk7234b0
{
public:
    void Function7234b0(float value);
    std::uint8_t unknown0[8];
    FloatObject7234b0* object;
};

static_assert(offsetof(Unk7234b0, object) == 8, "field offset");
