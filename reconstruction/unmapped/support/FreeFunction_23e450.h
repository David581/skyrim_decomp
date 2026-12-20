// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Child23e450, Owner23e450: STANDIN GUESS(low)
// unk00, unk08, unk10, unk14, type1A, unk1B, unk200, Function23e450: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Child23e450 {
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
    std::uint8_t unk1B[0x1E5];
    float        unk200;
};
static_assert(offsetof(Child23e450, type1A) == 0x1A, "type1A sits at 0x1A");
static_assert(offsetof(Child23e450, unk200) == 0x200, "unk200 sits at 0x200");

struct Owner23e450 {
    std::uint8_t unk00[0x08];
    Child23e450* unk08;
    float        unk10;
    float        unk14;
};
static_assert(offsetof(Owner23e450, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(Owner23e450, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Owner23e450, unk14) == 0x14, "unk14 sits at 0x14");

// Saves unk10 to unk14, resets unk10 to -1.0f, and resets child unk200 if type matches 0x3E.
void Function23e450(Owner23e450* self);  // compared: 0x23e450
