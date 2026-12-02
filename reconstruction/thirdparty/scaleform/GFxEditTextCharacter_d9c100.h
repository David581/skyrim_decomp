// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxEditTextCharacter, Functiond9c100, flags160: GUESS(low)
// Unk_01 to Unk_14, Unk_15, GFxUnknownTarget, flags25E0, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxUnknownTarget
{
public:
    std::uint8_t  unk00[0x25E0];  // 00
    std::uint32_t flags25E0;      // 25E0
};
static_assert(offsetof(GFxUnknownTarget, flags25E0) == 0x25E0, "GFxUnknownTarget::flags25E0 offset");

class GFxEditTextCharacter
{
public:
    virtual ~GFxEditTextCharacter();                      // 00
    virtual void              Unk_01();                   // 01
    virtual void              Unk_02();                   // 02
    virtual void              Unk_03();                   // 03
    virtual void              Unk_04();                   // 04
    virtual void              Unk_05();                   // 05
    virtual void              Unk_06();                   // 06
    virtual void              Unk_07();                   // 07
    virtual void              Unk_08();                   // 08
    virtual void              Unk_09();                   // 09
    virtual void              Unk_0A();                   // 0A
    virtual void              Unk_0B();                   // 0B
    virtual void              Unk_0C();                   // 0C
    virtual void              Unk_0D();                   // 0D
    virtual void              Unk_0E();                   // 0E
    virtual void              Unk_0F();                   // 0F
    virtual void              Unk_10();                   // 10
    virtual void              Unk_11();                   // 11
    virtual void              Unk_12();                   // 12
    virtual void              Unk_13();                   // 13
    virtual void              Unk_14();                   // 14
    virtual GFxUnknownTarget* Unk_15();                   // 15

    void Functiond9c100();

    std::uint8_t  unk08[0x158];  // 08
    std::uint16_t flags160;      // 160
};
static_assert(offsetof(GFxEditTextCharacter, flags160) == 0x160, "GFxEditTextCharacter::flags160 offset");
