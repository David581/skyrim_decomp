// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Statee33190: STANDIN GUESS(low)
// flags, unk04, unk1A, unk1C, unk26, IsFlagSet, Functione33190: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Statee33190 {
    std::uint32_t flags;
    std::uint8_t  unk04[0x16];
    std::uint16_t unk1A;
    std::uint8_t  unk1C[0x0A];
    std::uint16_t unk26;

    // Returns whether bit 31 of flags is set.
    bool IsFlagSet() const { return static_cast<std::uint8_t>(flags >> 31) != 0; }
};
static_assert(offsetof(Statee33190, flags) == 0x00, "flags sits at 0x00");
static_assert(offsetof(Statee33190, unk1A) == 0x1A, "unk1A sits at 0x1A");
static_assert(offsetof(Statee33190, unk26) == 0x26, "unk26 sits at 0x26");

// Returns unk1A or unk26 converted to float based on bit 31 of the flags word.
float Functione33190(const Statee33190* self);  // compared: 0xe33190
