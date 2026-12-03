// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: EXE_RTTI
// GFxASCharacter::Functiond35ff0, GFxASCharacter::GetRelatedCharacter, GFxASCharacter::pad08, GFxASCharacter::flags, kFlagMask, kFlagsSet, Unk_01..Unk_35: GUESS(low)
#pragma once

#include <cstdint>

class GFxASCharacter
{
public:
    enum : std::uint32_t
    {
        kFlagMask = 0x180,  // two flag bits; the answer is known only when one is set
        kFlagsSet = 0x180
    };

    virtual ~GFxASCharacter();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19();
    virtual GFxASCharacter* GetRelatedCharacter(bool a_arg);  // 1A
    virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20();
    virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26();
    virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C();
    virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32();
    virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35();
    // Answers from the flag bits, else from the related character.
    virtual bool Functiond35ff0();  // 36, compared: 0xd35ff0

    std::uint8_t  pad08[0xe0];
    std::uint32_t flags;  // E8
};
