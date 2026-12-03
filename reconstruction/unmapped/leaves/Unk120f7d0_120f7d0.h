// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x120f780 (unmapped/leaves/Unk120f780_120f780): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk120f7d0: STANDIN GUESS(low)
// Unk120f7d0::Function120f7d0: GUESS(low)
// FloatScale120f7d0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct FloatScale120f7d0 { std::uint8_t unknown00[40]; float factor; };

class Unk120f7d0
{
public:
    static float Function120f7d0(float value, const FloatScale120f7d0* scale);
};
