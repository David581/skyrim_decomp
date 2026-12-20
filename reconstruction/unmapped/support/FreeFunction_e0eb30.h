// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione0eb30, Functione0eb30Sub, Functione0eb30State, Slot00, Slot01, unk00, sub: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functione0eb30Sub {
public:
    virtual void Slot00();
    virtual void Slot01(void* out);
};

struct Functione0eb30State {
    std::uint8_t unk00[0x20];
    Functione0eb30Sub sub;
};
static_assert(offsetof(Functione0eb30State, sub) == 0x20, "sub sits at 0x20");

// Invokes virtual slot 1 of the subobject at 0x20 and returns out.
void* Functione0eb30(Functione0eb30State* self, void* out);  // compared: 0xe0eb30
