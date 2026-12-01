// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ReferenceEffect, Function5d88e0: GUESS(low)
// unk00 through unk28, unk30: GUESS(low)
// TempEffectTarget, VFunc00 through VFunc0E: GUESS(low)
#pragma once

#include <cstdint>

class TempEffectTarget
{
public:
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 08
    virtual void VFunc02();  // 10
    virtual void VFunc03();  // 18
    virtual void VFunc04();  // 20
    virtual void VFunc05();  // 28
    virtual void VFunc06();  // 30
    virtual void VFunc07();  // 38
    virtual void VFunc08();  // 40
    virtual void VFunc09();  // 48
    virtual void VFunc0A();  // 50
    virtual void VFunc0B();  // 58
    virtual void VFunc0C();  // 60
    virtual void VFunc0D();  // 68
    virtual bool VFunc0E();  // 70
};

class ReferenceEffect
{
public:
    bool Function5d88e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    TempEffectTarget* unk30;  // 30
};
