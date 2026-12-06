// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite, SetChildMaskEE, ToSprite, IsSprite, TestBit, vslot_NN, gap008, gap098, gap0F0, flags96, maskEE, children, childCount, kSpriteFlagBit, mask, index, child, sprite, value, bit, count: GUESS(low); maskEE follows the existing GFxASCharacter_d35f80 unit
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;

class GFxASCharacter
{
public:
    static constexpr std::uint32_t kSpriteFlagBit = 7;

    virtual void vslot_00();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void vslot_0C();
    virtual void vslot_0D();
    virtual void vslot_0E();
    virtual void vslot_0F();
    virtual void vslot_10();
    virtual void vslot_11();
    virtual void vslot_12();
    virtual void vslot_13();
    virtual void vslot_14();
    virtual void vslot_15();
    virtual void vslot_16();
    virtual void vslot_17();
    virtual void vslot_18();
    virtual void vslot_19();
    virtual void vslot_1A();
    virtual void vslot_1B();
    virtual void vslot_1C();
    virtual void vslot_1D();
    virtual void vslot_1E();
    virtual void vslot_1F();
    virtual void vslot_20();
    virtual void vslot_21();
    virtual void vslot_22();
    virtual void vslot_23();
    virtual void vslot_24();
    virtual void vslot_25();
    virtual void vslot_26();
    virtual void vslot_27();
    virtual void vslot_28();
    virtual void vslot_29();
    virtual void vslot_2A();
    virtual void vslot_2B();
    virtual void vslot_2C();
    virtual void vslot_2D();
    virtual void vslot_2E();
    virtual void vslot_2F();
    virtual void vslot_30();
    virtual void vslot_31();
    virtual void vslot_32();
    virtual void vslot_33();
    virtual void vslot_34();
    virtual void vslot_35();
    virtual void vslot_36();
    virtual void vslot_37();
    virtual void vslot_38();
    virtual void vslot_39();
    virtual void vslot_3A();
    virtual void vslot_3B();
    virtual void vslot_3C();
    virtual void vslot_3D();
    virtual void vslot_3E();
    virtual void vslot_3F();
    virtual void vslot_40();
    virtual void vslot_41();
    virtual void vslot_42();
    virtual void vslot_43();
    virtual void vslot_44();
    virtual void vslot_45();
    virtual void vslot_46();
    virtual void vslot_47();
    virtual void vslot_48();
    virtual void vslot_49();
    virtual void vslot_4A();
    virtual void vslot_4B();
    // Slot 0x4C: hands a new mask down to this character's children. The real slot name is unknown.
    virtual void SetChildMaskEE(std::uint32_t mask);

    // Shift-and-test form of a single flag bit.
    static bool TestBit(std::uint32_t value, std::uint32_t bit) { return ((value >> bit) & 1) != 0; }

    bool IsSprite() const { return TestBit(flags96, kSpriteFlagBit); }
    GFxSprite* ToSprite();

    std::uint8_t gap008[0x8E];
    // 96
    std::uint16_t flags96;
    std::uint8_t gap098[0x56];
    // EE
    std::uint16_t maskEE;
};
static_assert(0x96 == offsetof(GFxASCharacter, flags96), "character flags");
static_assert(0xEE == offsetof(GFxASCharacter, maskEE), "character mask");

class GFxSprite : public GFxASCharacter
{
public:
    // Gives every child sprite the mask and lets it pass the mask on to its own children.
    void SetChildMaskEE(std::uint32_t mask) override;

    std::uint8_t gap0F0[0x38];
    // 128
    GFxASCharacter** children;
    // 130
    std::size_t childCount;
};
static_assert(0x128 == offsetof(GFxSprite, children), "display list");

inline GFxSprite* GFxASCharacter::ToSprite()
{
    return IsSprite() ? static_cast<GFxSprite*>(this) : nullptr;
}
