// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Target13dcef0: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
// Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
// unk08, flag11, Function13dcef0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Target13dcef0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual bool Slot14();

    std::uint8_t unk08[0x09];
    char         flag11;
};
static_assert(offsetof(Target13dcef0, flag11) == 0x11, "flag11 sits at 0x11");

// Invokes slot 4 once when slot 14 returns true and flag11 transitions from 0 to 1.
void Function13dcef0(Target13dcef0* self);  // compared: 0x13dcef0
