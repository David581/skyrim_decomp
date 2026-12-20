// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionded1c0: GUESS(low)
// Stateded1c0: STANDIN GUESS(low)
// buffer, unk640, unk648: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Stateded1c0 {
    std::uint8_t  buffer[0x640];
    std::uint64_t unk640;
    std::uint32_t unk648;
};
static_assert(offsetof(Stateded1c0, unk640) == 0x640, "unk640 sits at 0x640");
static_assert(offsetof(Stateded1c0, unk648) == 0x648, "unk648 sits at 0x648");

// Clears the trailing fields and zeroes the 0x640-byte buffer.
Stateded1c0* Functionded1c0(Stateded1c0* state);  // compared: 0xded1c0
