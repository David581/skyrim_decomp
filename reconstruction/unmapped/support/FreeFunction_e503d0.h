// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Childe503d0, Ownere503d0: STANDIN GUESS(low)
// unk00, unk28, unk30, unk31, Functione503d0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Childe503d0 {
    std::uint8_t unk00[0x30];
    std::uint8_t unk30;
    std::uint8_t unk31;
};
static_assert(offsetof(Childe503d0, unk30) == 0x30, "unk30 sits at 0x30");
static_assert(offsetof(Childe503d0, unk31) == 0x31, "unk31 sits at 0x31");

struct Ownere503d0 {
    std::uint8_t unk00[0x28];
    Childe503d0* unk28;
};
static_assert(offsetof(Ownere503d0, unk28) == 0x28, "unk28 sits at 0x28");

// Clears the two bytes at offsets 0x30 and 0x31 on the child object if present.
void Functione503d0(Ownere503d0* self);  // compared: 0xe503d0
