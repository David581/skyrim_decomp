// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionea9800: GUESS(low)
// Entryea9800: STANDIN GUESS(low)
// gEntriesea9800: GUESS(low)
// flag, unk01: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryea9800 {
    std::uint8_t flag;
    std::uint8_t unk01[0x07];
};
static_assert(sizeof(Entryea9800) == 0x08, "Entryea9800 is 0x08 bytes");

extern Entryea9800 gEntriesea9800[4];

// Returns true when all four entries have flag equal to zero.
bool Functionea9800();  // compared: 0xea9800
