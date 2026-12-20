// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Obj1423550: STANDIN GUESS(low)
// Slot00, unk08, unk10, unk18, unk20, g_alloc1423550, Function1423550: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1423550 {
public:
    virtual void Slot00();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint8_t  unk20;
};
static_assert(offsetof(Obj1423550, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(Obj1423550, unk20) == 0x20, "unk20 sits at 0x20");

extern void* (*g_alloc1423550)(std::size_t size);

// Allocates and zero-initializes a 0x28-byte polymorphic object.
Obj1423550* Function1423550();  // compared: 0x1423550
