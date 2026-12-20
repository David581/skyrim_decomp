// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function65c8d0: GUESS(low)
// Inner65c8d0, Outer65c8d0: STANDIN GUESS(low)
// gOuter65c8d0: GUESS(low)
// unk00, unk30, unk30190: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner65c8d0 {
    std::uint8_t unk00[0x30];
    void*        unk30;
};
static_assert(offsetof(Inner65c8d0, unk30) == 0x30, "unk30 sits at 0x30");

struct Outer65c8d0 {
    std::uint8_t unk00[0x30190];
    Inner65c8d0* unk30190;
};
static_assert(offsetof(Outer65c8d0, unk30190) == 0x30190, "unk30190 sits at 0x30190");

extern Outer65c8d0** gOuter65c8d0;

// Returns the nested pointer at offset 0x30 of the global object's field at 0x30190.
void* Function65c8d0();  // compared: 0x65c8d0
