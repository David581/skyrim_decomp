// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond612b0: GUESS(low)
// Fallbackd612b0, Entryd612b0, Stated612b0: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low)
// unk00, value20, unk24, disabled28, unk110, unk118, entry310: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Fallbackd612b0 {
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual std::int32_t Slot10();
};

struct Entryd612b0 {
    std::uint8_t unk00[0x20];
    std::int32_t value20;
    std::uint8_t unk24[0x04];
    std::uint8_t disabled28;
};
static_assert(offsetof(Entryd612b0, value20) == 0x20, "value20 sits at 0x20");
static_assert(offsetof(Entryd612b0, disabled28) == 0x28, "disabled28 sits at 0x28");

struct Stated612b0 {
    std::uint8_t       unk00[0x110];
    Fallbackd612b0*    unk110;
    std::uint8_t       unk118[0x1F8];
    const Entryd612b0* entry310;
};
static_assert(offsetof(Stated612b0, unk110) == 0x110, "unk110 sits at 0x110");
static_assert(offsetof(Stated612b0, entry310) == 0x310, "entry310 sits at 0x310");

// Returns entry310->value20 when present and enabled, otherwise delegates to unk110->Slot10().
std::int32_t Functiond612b0(const Stated612b0* state);  // compared: 0xd612b0
