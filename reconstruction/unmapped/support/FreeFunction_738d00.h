// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function738d00, Function738d00Slot, Function738d00State, g_unk143244390, value, flag, unk00, unk30: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::int32_t g_unk143244390[];

struct Function738d00Slot {
    float value;
    std::uint8_t flag;
};
static_assert(sizeof(Function738d00Slot) == 0x8, "Function738d00Slot size is 0x8");

struct Function738d00State {
    std::uint8_t unk00[0x30];
    Function738d00Slot* unk30;
};
static_assert(offsetof(Function738d00State, unk30) == 0x30, "unk30 sits at 0x30");

// Looks up the slot index for key and writes value with flag cleared if valid.
void Function738d00(Function738d00State* self, std::int32_t key, float value);  // compared: 0x738d00
