// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione4f800, Functione4f800State, Functione4f800Helper, unk00, unk180: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione4f800State {
    std::uint8_t unk00[0x180];
    void* unk180;
};
static_assert(offsetof(Functione4f800State, unk180) == 0x180, "unk180 sits at 0x180");

void Functione4f800Helper(void* target, void* a, void* b, void* c);

// Forwards to the helper when unk180 is non-null and flag is nonzero.
void Functione4f800(
    Functione4f800State* self,
    void* a,
    void* b,
    void* c,
    std::uint8_t flag);  // compared: 0xe4f800
