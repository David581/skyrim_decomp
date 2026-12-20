// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function11f5ce0, Function11f5ce0Target, Function11f5ce0State, Slot00, Slot01, unk00, targetA, unk58, targetB: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Function11f5ce0Target {
public:
    virtual void Slot00();
    virtual void Slot01();
};

struct Function11f5ce0State {
    std::uint8_t unk00[0x50];
    Function11f5ce0Target targetA;
    std::uint8_t unk58[0x818];
    Function11f5ce0Target targetB;
};
static_assert(offsetof(Function11f5ce0State, targetA) == 0x50, "targetA sits at 0x50");
static_assert(offsetof(Function11f5ce0State, targetB) == 0x870, "targetB sits at 0x870");

// Invokes virtual slot 1 on targetA when flag is nonzero, otherwise on targetB.
bool Function11f5ce0(Function11f5ce0State* self, void* unused, std::uint8_t flag);  // compared: 0x11f5ce0
