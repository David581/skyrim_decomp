// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione4fab0: GUESS(low)
// Statee4fab0: STANDIN GUESS(low)
// unk00, flags1C6, unk1C7, flags1C8: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Statee4fab0 {
    std::uint8_t unk00[0x1C6];
    std::uint8_t flags1C6;
    std::uint8_t unk1C7;
    std::uint8_t flags1C8;
};
static_assert(offsetof(Statee4fab0, flags1C6) == 0x1C6, "flags1C6 sits at 0x1C6");
static_assert(offsetof(Statee4fab0, flags1C8) == 0x1C8, "flags1C8 sits at 0x1C8");

// Sets bit 0x02 of flags1C8 and bit 0x01 of flags1C6 when bit 0x01 of flags1C6 is clear.
void Functione4fab0(Statee4fab0* state);  // compared: 0xe4fab0
