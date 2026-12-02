// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSMultiBound, Functionfcd990, unk00, unk08, unk10, target: GUESS(low)
// BSMultiBoundChild, VirtualSlot00 through VirtualSlot2B, Evaluate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiBoundChild
{
public:
    virtual void VirtualSlot00() = 0;  // 00
    virtual void VirtualSlot01() = 0;  // 01
    virtual void VirtualSlot02() = 0;  // 02
    virtual void VirtualSlot03() = 0;  // 03
    virtual void VirtualSlot04() = 0;  // 04
    virtual void VirtualSlot05() = 0;  // 05
    virtual void VirtualSlot06() = 0;  // 06
    virtual void VirtualSlot07() = 0;  // 07
    virtual void VirtualSlot08() = 0;  // 08
    virtual void VirtualSlot09() = 0;  // 09
    virtual void VirtualSlot0A() = 0;  // 0A
    virtual void VirtualSlot0B() = 0;  // 0B
    virtual void VirtualSlot0C() = 0;  // 0C
    virtual void VirtualSlot0D() = 0;  // 0D
    virtual void VirtualSlot0E() = 0;  // 0E
    virtual void VirtualSlot0F() = 0;  // 0F
    virtual void VirtualSlot10() = 0;  // 10
    virtual void VirtualSlot11() = 0;  // 11
    virtual void VirtualSlot12() = 0;  // 12
    virtual void VirtualSlot13() = 0;  // 13
    virtual void VirtualSlot14() = 0;  // 14
    virtual void VirtualSlot15() = 0;  // 15
    virtual void VirtualSlot16() = 0;  // 16
    virtual void VirtualSlot17() = 0;  // 17
    virtual void VirtualSlot18() = 0;  // 18
    virtual void VirtualSlot19() = 0;  // 19
    virtual void VirtualSlot1A() = 0;  // 1A
    virtual void VirtualSlot1B() = 0;  // 1B
    virtual void VirtualSlot1C() = 0;  // 1C
    virtual void VirtualSlot1D() = 0;  // 1D
    virtual void VirtualSlot1E() = 0;  // 1E
    virtual void VirtualSlot1F() = 0;  // 1F
    virtual void VirtualSlot20() = 0;  // 20
    virtual void VirtualSlot21() = 0;  // 21
    virtual void VirtualSlot22() = 0;  // 22
    virtual void VirtualSlot23() = 0;  // 23
    virtual void VirtualSlot24() = 0;  // 24
    virtual void VirtualSlot25() = 0;  // 25
    virtual void VirtualSlot26() = 0;  // 26
    virtual void VirtualSlot27() = 0;  // 27
    virtual void VirtualSlot28() = 0;  // 28
    virtual void VirtualSlot29() = 0;  // 29
    virtual void VirtualSlot2A() = 0;  // 2A
    virtual void VirtualSlot2B() = 0;  // 2B
    virtual bool Evaluate() = 0;       // 2C
};

class BSMultiBound
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    BSMultiBoundChild* target;          // 18

    bool Functionfcd990();
};
static_assert(offsetof(BSMultiBound, target) == 0x18, "BSMultiBound::target offset");
