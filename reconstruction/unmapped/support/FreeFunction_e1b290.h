// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione1b290: GUESS(low)
// Statee1b290: STANDIN GUESS(low)
// unk00, divisor: GUESS(low)
// gNumeratore1b290: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Statee1b290 {
    std::uint8_t unk00[0x10];
    std::int32_t divisor;
};
static_assert(offsetof(Statee1b290, divisor) == 0x10, "divisor sits at 0x10");

extern const float gNumeratore1b290;

// Divides a float constant by the integer field converted to float.
float Functione1b290(const Statee1b290* state);  // compared: 0xe1b290
