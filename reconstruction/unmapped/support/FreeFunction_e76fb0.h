// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Statee76fb0: STANDIN GUESS(low)
// flags, unk04, unk1D, unk1E, unk28, IsFlagSet, Functione76fb0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Statee76fb0 {
    std::uint32_t flags;
    std::uint8_t  unk04[0x19];
    std::int8_t   unk1D;
    std::uint8_t  unk1E[0x0A];
    std::uint16_t unk28;

    // Returns whether bit 31 of flags is set.
    bool IsFlagSet() const { return static_cast<std::uint8_t>(flags >> 31) != 0; }
};
static_assert(offsetof(Statee76fb0, flags) == 0x00, "flags sits at 0x00");
static_assert(offsetof(Statee76fb0, unk1D) == 0x1D, "unk1D sits at 0x1D");
static_assert(offsetof(Statee76fb0, unk28) == 0x28, "unk28 sits at 0x28");

// Returns unk1D or unk28 clamped to zero based on bit 31 of the flags word.
std::int32_t Functione76fb0(const Statee76fb0* self);  // compared: 0xe76fb0
