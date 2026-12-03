// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x7252c0 (unmapped/leaves/Unk7252c0_7252c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk7253c0: STANDIN GUESS(low)
// Unk7253c0::Function7253c0: GUESS(low)
// Unk7253c0::object, ValueObject7253c0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct ValueObject7253c0 { std::uint8_t unknown00[744]; std::uint32_t value; };

class Unk7253c0
{
public:
    std::uint32_t Function7253c0();
    std::uint8_t unknown0[8];
    ValueObject7253c0* object;
};

static_assert(offsetof(Unk7253c0, object) == 8, "field offset");
