// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// VirtualSlot00 .. VirtualSlot41, Unk150, BGSDecalManager, unk08 .. unk40: GUESS(low)
// FormHeader, unk00, unk08, unk10, unk18, unk19, formType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FormHeader
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint8_t  unk18;     // 18
    std::uint8_t  unk19;     // 19
    std::uint8_t  formType;  // 1A
};
static_assert(offsetof(FormHeader, formType) == 0x1A, "FormHeader::formType offset");

class BGSDecalManager
{
public:
    virtual void VirtualSlot00();  // 00
    virtual void VirtualSlot01();  // 08
    virtual void VirtualSlot02();  // 10
    virtual void VirtualSlot03();  // 18
    virtual void VirtualSlot04();  // 20
    virtual void VirtualSlot05();  // 28
    virtual void VirtualSlot06();  // 30
    virtual void VirtualSlot07();  // 38
    virtual void VirtualSlot08();  // 40
    virtual void VirtualSlot09();  // 48
    virtual void VirtualSlot10();  // 50
    virtual void VirtualSlot11();  // 58
    virtual void VirtualSlot12();  // 60
    virtual void VirtualSlot13();  // 68
    virtual void VirtualSlot14();  // 70
    virtual void VirtualSlot15();  // 78
    virtual void VirtualSlot16();  // 80
    virtual void VirtualSlot17();  // 88
    virtual void VirtualSlot18();  // 90
    virtual void VirtualSlot19();  // 98
    virtual void VirtualSlot20();  // A0
    virtual void VirtualSlot21();  // A8
    virtual void VirtualSlot22();  // B0
    virtual void VirtualSlot23();  // B8
    virtual void VirtualSlot24();  // C0
    virtual void VirtualSlot25();  // C8
    virtual void VirtualSlot26();  // D0
    virtual void VirtualSlot27();  // D8
    virtual void VirtualSlot28();  // E0
    virtual void VirtualSlot29();  // E8
    virtual void VirtualSlot30();  // F0
    virtual void VirtualSlot31();  // F8
    virtual void VirtualSlot32();  // 100
    virtual void VirtualSlot33();  // 108
    virtual void VirtualSlot34();  // 110
    virtual void VirtualSlot35();  // 118
    virtual void VirtualSlot36();  // 120
    virtual void VirtualSlot37();  // 128
    virtual void VirtualSlot38();  // 130
    virtual void VirtualSlot39();  // 138
    virtual void VirtualSlot40();  // 140
    virtual void VirtualSlot41();  // 148
    virtual bool Unk150();         // 150

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    FormHeader*   unk40;  // 40

    bool Function200340();
};
