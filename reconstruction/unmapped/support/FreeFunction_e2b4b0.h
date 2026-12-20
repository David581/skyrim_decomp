// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione2b4b0, Functione2b4b0State, unk00, unk04, unk0C, unk14, unk1C, unk38, unk40, unk44: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione2b4b0State {
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint32_t unk18;
    std::uint8_t unk1C[0x1C];
    std::uint64_t unk38;
    std::uint32_t unk40;
    std::uint16_t unk44;
};
static_assert(offsetof(Functione2b4b0State, unk04) == 0x4, "unk04 sits at 0x4");
static_assert(offsetof(Functione2b4b0State, unk0C) == 0xC, "unk0C sits at 0xC");
static_assert(offsetof(Functione2b4b0State, unk14) == 0x14, "unk14 sits at 0x14");
static_assert(offsetof(Functione2b4b0State, unk38) == 0x38, "unk38 sits at 0x38");
static_assert(offsetof(Functione2b4b0State, unk40) == 0x40, "unk40 sits at 0x40");
static_assert(offsetof(Functione2b4b0State, unk44) == 0x44, "unk44 sits at 0x44");

// Zeroes the fields of Functione2b4b0State.
void Functione2b4b0(Functione2b4b0State* self);  // compared: 0xe2b4b0
