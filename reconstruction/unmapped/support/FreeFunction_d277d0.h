// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond277d0, Functiond277d0Leaf, Functiond277d0Mid, Functiond277d0Target, Functiond277d0State, unk00, unk18, unk28, unkE8, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond277d0Leaf {
    std::uint8_t unk00[0x18];
    void* unk18;
};
static_assert(offsetof(Functiond277d0Leaf, unk18) == 0x18, "unk18 sits at 0x18");

struct Functiond277d0Mid {
    std::uint8_t unk00[0x28];
    const Functiond277d0Leaf* unk28;
};
static_assert(offsetof(Functiond277d0Mid, unk28) == 0x28, "unk28 sits at 0x28");

class Functiond277d0Target {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual const Functiond277d0Mid* Slot21() = 0;
};

struct Functiond277d0State {
    std::uint8_t unk00[0xE8];
    Functiond277d0Target* unkE8;
};
static_assert(offsetof(Functiond277d0State, unkE8) == 0xE8, "unkE8 sits at 0xE8");

// Calls unkE8 slot 21 and returns the nested unk28->unk18 pointer, or null if unkE8 is null.
void* Functiond277d0(const Functiond277d0State* self);  // compared: 0xd277d0
