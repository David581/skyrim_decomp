// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16), written from the cookbook.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ActiveEffect, DualValueModifierEffect: EXE_RTTI
// DualValueModifierEffect::GetSecondaryMagnitude: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::Function5bb090, ActiveEffect::Function5bb0a0, DualValueModifierEffect::GetPrimaryMagnitude, EffectSettingStand5c6b00, TestBit, SlotNN placeholders, unk00, unk40, flags: GUESS(low); the owner is DualValueModifierEffect, so the unit file name is a rename candidate
#pragma once

#include <cstdint>

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

struct EffectSettingStand5c6b00
{
    std::uint8_t  unk00[0x68];
    // 68
    std::uint32_t flags;
};

class ActiveEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual float GetPrimaryMagnitude();

    EffectSettingStand5c6b00* Function5bb090();
    float                     Function5bb0a0();
};

class DualValueModifierEffect : public ActiveEffect
{
public:
    // Scales the primary magnitude by the second value, or answers one when the effect setting's flag is set.
    float GetSecondaryMagnitude();  // compared: 0x5c6b00
};
