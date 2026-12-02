// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSFaceGenKeyframeExclusive, Function430d70: GUESS(low)
// VirtualSlot00 through VirtualSlot11, their parameters, unk08 and m_0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFaceGenKeyframeExclusive
{
public:
    virtual void VirtualSlot00();                    // 00
    virtual void VirtualSlot01();                    // 01
    virtual void VirtualSlot02();                    // 02
    virtual void VirtualSlot03();                    // 03
    virtual void VirtualSlot04();                    // 04
    virtual void VirtualSlot05();                    // 05
    virtual void VirtualSlot06();                    // 06
    virtual void VirtualSlot07();                    // 07
    virtual void VirtualSlot08();                    // 08
    virtual void VirtualSlot09();                    // 09
    virtual void VirtualSlot0A();                    // 0A
    virtual void VirtualSlot0B();                    // 0B
    virtual void VirtualSlot0C();                    // 0C
    virtual void VirtualSlot0D();                    // 0D
    virtual void VirtualSlot0E();                    // 0E
    virtual void VirtualSlot0F(std::uint8_t a_flag); // 0F
    virtual void VirtualSlot10();                    // 10
    virtual void VirtualSlot11(float a_value);       // 11

    void Function430d70();

    std::uint32_t unk08;  // 08
    float         m_0C;   // 0C
};
static_assert(offsetof(BSFaceGenKeyframeExclusive, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BSFaceGenKeyframeExclusive, m_0C) == 0x0C, "m_0C offset");
