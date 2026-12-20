// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Ownerc60f40, Functionc60f40, Targetc60f40, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, object, divisor: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Targetc60f40
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5();
};

class Ownerc60f40
{
public:
    int Functionc60f40();

    std::uint8_t unk00[0x10];  // 00
    Targetc60f40* object;      // 10
    int divisor;               // 18
};
