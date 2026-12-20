// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond728d0, Functiond728d0Pair, Functiond728d0Obj, first, second, unk08, unk28, Slot00, Slot05: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond728d0Pair {
    void* first;
    void* second;
};
static_assert(offsetof(Functiond728d0Pair, second) == 0x8, "second sits at 0x8");

class Functiond728d0Obj {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void* Slot05() = 0;

    std::uint8_t unk08[0x20];
    void* unk28;
};
static_assert(offsetof(Functiond728d0Obj, unk28) == 0x28, "unk28 sits at 0x28");

// Populates out with unk28 and the result of virtual slot 5.
Functiond728d0Pair* Functiond728d0(Functiond728d0Obj* self, Functiond728d0Pair* out);  // compared: 0xd728d0
