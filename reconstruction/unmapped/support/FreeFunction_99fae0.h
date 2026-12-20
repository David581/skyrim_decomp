// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RefObj99fae0: STANDIN GUESS(low)
// Slot00, Slot01, refCount, g_ptr99fae0, g_flag99fae0, Function99fae0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class RefObj99fae0 {
public:
    virtual void Slot00();
    virtual void Slot01();

    long refCount;
};
static_assert(offsetof(RefObj99fae0, refCount) == 0x08, "refCount sits at 0x08");

extern RefObj99fae0* g_ptr99fae0;
extern std::uint8_t  g_flag99fae0;

// Clears the global flag and releases the global reference-counted object.
void Function99fae0();  // compared: 0x99fae0
