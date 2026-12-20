// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Target1172290, Holder1172290: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, g_target1172290: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class Target1172290
{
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
    virtual void Slot12(void* arg);  // vtable +0x60
};

extern Target1172290* g_target1172290;

struct Holder1172290
{
    // Forwards this object to virtual slot 12 on the global target object.
    ~Holder1172290();  // compared: 0x1172290
};
