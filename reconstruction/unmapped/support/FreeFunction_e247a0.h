// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione247a0: GUESS(low)
// Statee247a0: STANDIN GUESS(low)
// unk00, unk04, unk0C, unk14, unk1C, unk20, unk28, unk30, unk38, unk40, unk44: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Statee247a0 {
    std::uint32_t unk00;
    std::uint64_t unk04;
    std::uint64_t unk0C;
    std::uint64_t unk14;
    std::uint32_t unk1C;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint32_t unk40;
    std::uint16_t unk44;
};
#pragma pack(pop)
static_assert(offsetof(Statee247a0, unk44) == 0x44, "unk44 sits at 0x44");

// Zero-initializes all fields of Statee247a0 and returns state.
Statee247a0* Functione247a0(Statee247a0* state);  // compared: 0xe247a0
