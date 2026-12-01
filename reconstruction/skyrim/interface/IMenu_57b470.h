// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IMenu, unk00, unk08, unk10, Function57b470: GUESS(low)
// IMenuChild, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09: GUESS(low)
// IMenuChild, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19: GUESS(low)
// IMenuChild, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29: GUESS(low)
// IMenuChild, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38: GUESS(low)
#pragma once

#include <cstdint>

class IMenuChild
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 08
    virtual void Unk02();  // 10
    virtual void Unk03();  // 18
    virtual void Unk04();  // 20
    virtual void Unk05();  // 28
    virtual void Unk06();  // 30
    virtual void Unk07();  // 38
    virtual void Unk08();  // 40
    virtual void Unk09();  // 48
    virtual void Unk10();  // 50
    virtual void Unk11();  // 58
    virtual void Unk12();  // 60
    virtual void Unk13();  // 68
    virtual void Unk14();  // 70
    virtual void Unk15();  // 78
    virtual void Unk16();  // 80
    virtual void Unk17();  // 88
    virtual void Unk18();  // 90
    virtual void Unk19();  // 98
    virtual void Unk20();  // a0
    virtual void Unk21();  // a8
    virtual void Unk22();  // b0
    virtual void Unk23();  // b8
    virtual void Unk24();  // c0
    virtual void Unk25();  // c8
    virtual void Unk26();  // d0
    virtual void Unk27();  // d8
    virtual void Unk28();  // e0
    virtual void Unk29();  // e8
    virtual void Unk30();  // f0
    virtual void Unk31();  // f8
    virtual void Unk32();  // 100
    virtual void Unk33();  // 108
    virtual void Unk34();  // 110
    virtual void Unk35();  // 118
    virtual void Unk36();  // 120
    virtual void Unk37();  // 128
    virtual void Unk38();  // 130
};

class IMenu
{
public:
    void Function57b470();

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    IMenuChild*   unk10;      // 10
};
