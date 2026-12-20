// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione05000: GUESS(low)
// Flagse05000: STANDIN GUESS(low)
// HelperE05020, HelperE052A0: GUESS(low)
// flags: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Flagse05000 {
    std::uint8_t flags;
};

bool HelperE05020(const Flagse05000* state);
bool HelperE052A0(const Flagse05000* state);

// Dispatches to HelperE05020 or HelperE052A0 based on flag bits 0x10 and 0x40.
bool Functione05000(const Flagse05000* state);  // compared: 0xe05000
