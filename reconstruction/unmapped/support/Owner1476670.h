// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Base1476670, Sub1476670, Owner1476670: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, SubSlot00: GUESS(low)
// unk08, unk18, value60, g_trueVal1476670: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_trueVal1476670;

class Base1476670 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Slot06();

    std::uint8_t unk08[0x10];
};

class Sub1476670 {
public:
    virtual float SubSlot00();
};

class Owner1476670 : public Base1476670, public Sub1476670 {
public:
    // Returns g_trueVal1476670 when virtual slot 6 returns true, otherwise value60.
    float SubSlot00() override;  // compared: 0x1476670

    std::uint8_t unk18[0x40];
    float        value60;
};
static_assert(offsetof(Owner1476670, value60) == 0x60, "value60 sits at 0x60");
