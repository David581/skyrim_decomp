// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSPSysHavokUpdateModifier, BSPSysHavokUpdateTarget: GUESS(low)
// Functionf9df90, Functionfa2080, Update: GUESS(low)
// VFunc00..VFunc1C (filler virtual slots before Update): GUESS(low)
// unk00..unk48 (filler fields before target), target at 0x50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPSysHavokUpdateTarget
{
public:
    virtual void VFunc00() = 0;  // 00
    virtual void VFunc01() = 0;  // 01
    virtual void VFunc02() = 0;  // 02
    virtual void VFunc03() = 0;  // 03
    virtual void VFunc04() = 0;  // 04
    virtual void VFunc05() = 0;  // 05
    virtual void VFunc06() = 0;  // 06
    virtual void VFunc07() = 0;  // 07
    virtual void VFunc08() = 0;  // 08
    virtual void VFunc09() = 0;  // 09
    virtual void VFunc0A() = 0;  // 0A
    virtual void VFunc0B() = 0;  // 0B
    virtual void VFunc0C() = 0;  // 0C
    virtual void VFunc0D() = 0;  // 0D
    virtual void VFunc0E() = 0;  // 0E
    virtual void VFunc0F() = 0;  // 0F
    virtual void VFunc10() = 0;  // 10
    virtual void VFunc11() = 0;  // 11
    virtual void VFunc12() = 0;  // 12
    virtual void VFunc13() = 0;  // 13
    virtual void VFunc14() = 0;  // 14
    virtual void VFunc15() = 0;  // 15
    virtual void VFunc16() = 0;  // 16
    virtual void VFunc17() = 0;  // 17
    virtual void VFunc18() = 0;  // 18
    virtual void VFunc19() = 0;  // 19
    virtual void VFunc1A() = 0;  // 1A
    virtual void VFunc1B() = 0;  // 1B
    virtual void VFunc1C() = 0;  // 1C
    virtual void Update(std::uint64_t a_arg) = 0;  // 1D (0xe8)
};

class BSPSysHavokUpdateModifier
{
public:
    void Functionf9df90(std::uint64_t a_arg);
    void Functionfa2080();  // direct callee, takes only this

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    BSPSysHavokUpdateTarget* target;  // 50
};
static_assert(offsetof(BSPSysHavokUpdateModifier, target) == 0x50, "target offset");
