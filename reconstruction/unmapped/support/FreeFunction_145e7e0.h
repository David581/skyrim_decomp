// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function145e7e0: GUESS(low)
// Node145e7e0: STANDIN GUESS(low)
// AllocFn145e7e0, gAlloc145e7e0: GUESS(low)
// Slot00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn145e7e0 = void* (*)(std::size_t size);
extern AllocFn145e7e0 gAlloc145e7e0;

class Node145e7e0 {
public:
    virtual void Slot00();
    void* unk08;
};
static_assert(offsetof(Node145e7e0, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(sizeof(Node145e7e0) == 0x10, "Node145e7e0 is 0x10 bytes");

// Allocates a Node145e7e0 and copies the pointed-to pointer into it.
Node145e7e0* Function145e7e0(void* const* src);  // compared: 0x145e7e0
