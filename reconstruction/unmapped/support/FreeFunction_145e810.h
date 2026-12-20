// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function145e810: GUESS(low)
// Node145e810: STANDIN GUESS(low)
// AllocFn145e810, gAlloc145e810: GUESS(low)
// Slot00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn145e810 = void* (*)(std::size_t size);
extern AllocFn145e810 gAlloc145e810;

class Node145e810 {
public:
    virtual void Slot00();
    void* unk08;
};
static_assert(offsetof(Node145e810, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(sizeof(Node145e810) == 0x10, "Node145e810 is 0x10 bytes");

// Allocates a Node145e810 and copies the pointed-to pointer into it.
Node145e810* Function145e810(void* const* src);  // compared: 0x145e810
