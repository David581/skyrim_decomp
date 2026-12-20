// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PathingRequestRotate: STANDIN EXE_RTTI; PathingRequestRotate
// Function4f8fc0Base, Flags4f8fc0, bits, set, unk08, unkD0, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Flag word with its own setter.
struct Flags4f8fc0 {
    std::uint32_t bits;

    void set(std::uint32_t a_flags) { bits |= a_flags; }
};

class Function4f8fc0Base {
public:
    Function4f8fc0Base();
    virtual void Slot00();

    std::uint8_t unk08[0xC8];
    Flags4f8fc0  unkD0;
};

class PathingRequestRotate : public Function4f8fc0Base {
public:
    // Constructs the base subobject, sets derived vtable, and sets bit 9 in unkD0.
    PathingRequestRotate();  // compared: 0x4f8fc0
};
static_assert(offsetof(PathingRequestRotate, unkD0) == 0xD0, "unkD0 sits at 0xD0");
