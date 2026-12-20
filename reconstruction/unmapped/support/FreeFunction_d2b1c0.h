// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Flagsd2b1c0, Targetd2b1c0, Ownerd2b1c0: STANDIN GUESS(low)
// unk00, unk25E0, unkE8, Functiond2b1c0: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low)
// Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Flagsd2b1c0 {
    std::uint8_t  unk00[0x25E0];
    std::uint32_t unk25E0;
};
static_assert(offsetof(Flagsd2b1c0, unk25E0) == 0x25E0, "unk25E0 sits at 0x25E0");

class Targetd2b1c0 {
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
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual Flagsd2b1c0* Slot21();
};

struct Ownerd2b1c0 {
    std::uint8_t    unk00[0xE8];
    Targetd2b1c0*   unkE8;
};
static_assert(offsetof(Ownerd2b1c0, unkE8) == 0xE8, "unkE8 sits at 0xE8");

// Sets flag bit 0x80000 on the object returned by unkE8 virtual slot 21.
void Functiond2b1c0(Ownerd2b1c0* self);  // compared: 0xd2b1c0
