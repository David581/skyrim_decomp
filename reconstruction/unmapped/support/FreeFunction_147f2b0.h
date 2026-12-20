// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function147f2b0: GUESS(low)
// Node147f2b0: STANDIN GUESS(low)
// AllocFn147f2b0, gAlloc147f2b0: GUESS(low)
// Slot00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn147f2b0 = void* (*)(std::size_t size);
extern AllocFn147f2b0 gAlloc147f2b0;

class Node147f2b0 {
public:
    virtual void Slot00();
    void* unk08;
};
static_assert(offsetof(Node147f2b0, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(sizeof(Node147f2b0) == 0x10, "Node147f2b0 is 0x10 bytes");

// Allocates a Node147f2b0 and copies the pointed-to pointer into it.
Node147f2b0* Function147f2b0(void* const* src);  // compared: 0x147f2b0
