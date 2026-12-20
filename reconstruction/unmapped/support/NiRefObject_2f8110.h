// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiRefObject: STANDIN EXE_RTTI; NiRefObject
// unk08, g_count, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class NiRefObject {
public:
    // Masks unk08 to 10 bits, resets vtable, and decrements the global counter.
    ~NiRefObject();  // compared: 0x2f8110
    virtual void Slot00();

    std::uint32_t unk08;
};
static_assert(offsetof(NiRefObject, unk08) == 0x8, "unk08 sits at 0x8");

// volatile: required by _InterlockedDecrement parameter type.
extern volatile long g_count;
