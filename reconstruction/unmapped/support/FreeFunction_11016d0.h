// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// State11016d0, Pair11016d0: STANDIN GUESS(low)
// unk00, unk04, unk08, Clear, Function11016d0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Two 32-bit words cleared together.
struct Pair11016d0 {
    std::uint32_t unk00;
    std::uint32_t unk04;

    void Clear()
    {
        unk00 = 0;
        unk04 = 0;
    }
};
static_assert(offsetof(Pair11016d0, unk04) == 0x04, "unk04 sits at 0x04");

struct State11016d0 {
    Pair11016d0  unk00;
    std::uint8_t unk08;
};
static_assert(offsetof(State11016d0, unk00) == 0x00, "unk00 sits at 0x00");
static_assert(offsetof(State11016d0, unk08) == 0x08, "unk08 sits at 0x08");

// Initializes the state fields to zero and 1, returning the object pointer.
State11016d0* Function11016d0(State11016d0* self);  // compared: 0x11016d0
