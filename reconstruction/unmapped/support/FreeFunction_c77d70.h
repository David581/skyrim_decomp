// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionc77d70, Functionc77d70Item, Functionc77d70State, unk00, unk04, unk08, unk0C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functionc77d70Item {
    std::uint32_t unk00;
    std::uint8_t unk04[0x1C];
};
static_assert(sizeof(Functionc77d70Item) == 0x20, "Functionc77d70Item size is 0x20");

struct Functionc77d70State {
    Functionc77d70Item* unk00;
    std::uint32_t unk08;
    std::int32_t unk0C;
};
static_assert(offsetof(Functionc77d70State, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(Functionc77d70State, unk0C) == 0xC, "unk0C sits at 0xC");

// Marks each item's leading dword as -1 and clears the low 31 bits of unk08.
void Functionc77d70(Functionc77d70State* self);  // compared: 0xc77d70
