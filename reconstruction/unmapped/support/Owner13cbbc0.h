// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Base13cbbc0, Sub13cbbc0, Owner13cbbc0: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, SubSlot00: GUESS(low)
// unk08, g_trueVal13cbbc0, g_falseVal13cbbc0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern const float g_trueVal13cbbc0;
extern const float g_falseVal13cbbc0;

class Base13cbbc0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Slot06();

    std::uint8_t unk08[0x118];
};

class Sub13cbbc0 {
public:
    virtual float SubSlot00();
};

class Owner13cbbc0 : public Base13cbbc0, public Sub13cbbc0 {
public:
    // Returns g_trueVal13cbbc0 when virtual slot 6 returns true, otherwise g_falseVal13cbbc0.
    float SubSlot00() override;  // compared: 0x13cbbc0
};
