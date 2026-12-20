// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Stated2e480: STANDIN GUESS(low)
// unk00, unk6C, unk70, unk88, unk8C, Functiond2e480: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Stated2e480 {
    std::uint8_t unk00[0x6C];
    std::int32_t unk6C;
    std::uint8_t unk70[0x18];
    std::int32_t unk88;
    std::int32_t unk8C;
};
static_assert(offsetof(Stated2e480, unk6C) == 0x6C, "unk6C sits at 0x6C");
static_assert(offsetof(Stated2e480, unk88) == 0x88, "unk88 sits at 0x88");
static_assert(offsetof(Stated2e480, unk8C) == 0x8C, "unk8C sits at 0x8C");

// Stores sanitized values into unk8C, unk6C, and unk88 using defaults for -1.
void Functiond2e480(Stated2e480* self, std::int32_t a, std::int32_t b);  // compared: 0xd2e480
