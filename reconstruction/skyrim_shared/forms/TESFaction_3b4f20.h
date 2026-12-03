// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESFaction, Function3b4f20, VirtualSlot01..VirtualSlot0A, unk08: GUESS(low)
// FactionSubobject, Function1efe90: GUESS(low)
#pragma once

#include <cstdint>

class FactionSubobject
{
public:
    void Function1efe90();
};

class TESFaction
{
public:
    virtual ~TESFaction();                              // 00
    virtual void VirtualSlot01();                       // 01
    virtual void VirtualSlot02();                       // 02
    virtual void VirtualSlot03();                       // 03
    virtual void VirtualSlot04();                       // 04
    virtual void VirtualSlot05();                       // 05
    virtual void VirtualSlot06();                       // 06
    virtual void VirtualSlot07();                       // 07
    virtual void VirtualSlot08();                       // 08
    virtual void VirtualSlot09();                       // 09
    virtual void VirtualSlot0A(std::uint32_t a_arg);    // 0A

    void Function3b4f20();

    std::uint8_t    unk08[0x28];  // 08
    FactionSubobject unk30;       // 30
};
