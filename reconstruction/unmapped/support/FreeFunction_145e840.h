// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function145e840: GUESS(low)
// Node145e840: STANDIN GUESS(low)
// AllocFn145e840, gAlloc145e840: GUESS(low)
// Slot00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn145e840 = void* (*)(std::size_t size);
extern AllocFn145e840 gAlloc145e840;

class Node145e840 {
public:
    virtual void Slot00();
    void* unk08;
};
static_assert(offsetof(Node145e840, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(sizeof(Node145e840) == 0x10, "Node145e840 is 0x10 bytes");

// Allocates a Node145e840 and copies the pointed-to pointer into it.
Node145e840* Function145e840(void* const* src);  // compared: 0x145e840
