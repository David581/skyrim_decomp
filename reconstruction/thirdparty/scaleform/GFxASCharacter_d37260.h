// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, GFxASCharacter::Functiond37260, GFxASCharacter::GetTarget, GFxASTarget: GUESS(low)
// GFxASCharacter::Slot00 to GFxASCharacter::Slot20 (placeholder virtual slots 0 to 20): GUESS(low)
// GFxASTarget::unk00, GFxASTarget::flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxASTarget
{
    std::uint8_t  unk00[0x25e0];  // 00
    std::uint32_t flags;          // 25e0
};
static_assert(offsetof(GFxASTarget, flags) == 0x25e0, "GFxASTarget::flags offset");

class GFxASCharacter
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 0a
    virtual void Slot11();  // 0b
    virtual void Slot12();  // 0c
    virtual void Slot13();  // 0d
    virtual void Slot14();  // 0e
    virtual void Slot15();  // 0f
    virtual void Slot16();  // 10
    virtual void Slot17();  // 11
    virtual void Slot18();  // 12
    virtual void Slot19();  // 13
    virtual void Slot20();  // 14
    virtual GFxASTarget* GetTarget();  // 15 (vtable offset 0xa8)

    void Functiond37260();
};
