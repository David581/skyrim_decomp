// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Target78d910: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
// Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Function78d910: GUESS(low)
// Adapted bodies: none
#pragma once

class Target78d910 {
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
    virtual void Slot09(bool a, bool b);
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual bool Slot15();
};

// Calls slot 15, then invokes slot 9 with (true, true), and returns the slot 15 result.
bool Function78d910(Target78d910* self);  // compared: 0x78d910
