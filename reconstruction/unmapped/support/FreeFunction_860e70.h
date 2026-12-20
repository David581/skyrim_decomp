// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function860e70, Function860e70Item, Function860e70Array, unk00, unk14, unk1C, data: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Function860e70Item {
    std::uint8_t unk00[0x14];
    std::uint64_t unk14;
    std::uint32_t unk1C;
};
#pragma pack(pop)
static_assert(offsetof(Function860e70Item, unk14) == 0x14, "unk14 sits at 0x14");
static_assert(offsetof(Function860e70Item, unk1C) == 0x1C, "unk1C sits at 0x1C");
static_assert(sizeof(Function860e70Item) == 0x20, "Function860e70Item size is 0x20");

struct Function860e70Array {
    Function860e70Item* data;
};

// Zeroes fields at 0x14 and 0x1C for count items starting at start.
void Function860e70(Function860e70Array* arr, std::uint32_t start, std::uint32_t count);  // compared: 0x860e70
