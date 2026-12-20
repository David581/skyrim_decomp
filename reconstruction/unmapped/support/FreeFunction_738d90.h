// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function738d90, Function738d90Slot, Function738d90State, g_unk143244620, value, flag, unk00, unk48: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::int32_t g_unk143244620[];

struct Function738d90Slot {
    float value;
    std::uint8_t flag;
};
static_assert(sizeof(Function738d90Slot) == 0x8, "Function738d90Slot size is 0x8");

struct Function738d90State {
    std::uint8_t unk00[0x48];
    Function738d90Slot* unk48;
};
static_assert(offsetof(Function738d90State, unk48) == 0x48, "unk48 sits at 0x48");

// Looks up the slot index for key and writes value with flag cleared if valid.
void Function738d90(Function738d90State* self, std::int32_t key, float value);  // compared: 0x738d90
