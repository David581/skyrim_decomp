// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond70550, Functiond70550Pair, first, second, unk08, unk10, unk11, unk18, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond70550Pair {
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Functiond70550Pair) == 0x10, "Functiond70550Pair size is 0x10");

class Functiond70550Base {
public:
    explicit Functiond70550Base(void* owner)
        : unk08(owner)
    {
    }

    void* unk08;
};

class Functiond70550 : public Functiond70550Base {
public:
    // Initializes the object's vtable, owner pointer, cleared flag, and copied 16-byte pair.
    Functiond70550(void* arg1, const Functiond70550Pair* arg2);  // compared: 0xd70550
    virtual void Slot00();

    std::uint8_t unk10;
    std::uint8_t unk11[0x7];
    Functiond70550Pair unk18;
};
static_assert(offsetof(Functiond70550, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(Functiond70550, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Functiond70550, unk18) == 0x18, "unk18 sits at 0x18");
