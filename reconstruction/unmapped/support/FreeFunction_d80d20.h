// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond80d20, Functiond80d20Sub, Functiond80d20State, Slot00, Slot01, unk00, sub: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functiond80d20Sub {
public:
    virtual void Slot00();
    virtual void Slot01(void* out);
};

struct Functiond80d20State {
    std::uint8_t unk00[0x20];
    Functiond80d20Sub sub;
};
static_assert(offsetof(Functiond80d20State, sub) == 0x20, "sub sits at 0x20");

// Invokes virtual slot 1 of the embedded subobject at 0x20 and returns out.
void* Functiond80d20(Functiond80d20State* self, void* out);  // compared: 0xd80d20
