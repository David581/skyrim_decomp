// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// SetAvoidanceDisabled, boolBits, kEvpBuffered, playerFlags, PlayerFlags, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, unk2_0, unk2_6, unk2_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); boolBits at E8 and playerFlags at BE8 are the community offsets for this runtime
// PlayerCharacter::Function756c10, PlayerCharacter::pad08, PlayerCharacter::padEC, PlayerFlags::flags0, PlayerFlags::flags1, PlayerFlags::pad03, Unk_01..Unk_A4: GUESS(low)
#pragma once

#include <cstdint>

struct PlayerFlags
{
    std::uint8_t flags0;                             // 0, bits not used here
    std::uint8_t flags1;                             // 1, bits not used here
    bool         unk2_0 : 1;                         // 2:0
    bool         aiControlledToPos : 1;              // 2:1
    bool         aiControlledFromPos : 1;            // 2:2
    bool         aiControlledPackage : 1;            // 2:3
    bool         returnToLastKnownGoodPosition : 1;  // 2:4
    bool         isBeingChased : 1;                  // 2:5
    bool         unk2_6 : 1;                         // 2:6
    bool         unk2_7 : 1;                         // 2:7
    std::uint8_t pad03[5];
};
static_assert(sizeof(PlayerFlags) == 8, "PlayerFlags size");

class PlayerCharacter
{
public:
    enum : std::uint32_t
    {
        kEvpBuffered = 1u << 16
    };

    virtual ~PlayerCharacter();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48();
    virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E();
    virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54();
    virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60();
    virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66();
    virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C();
    virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual void Unk_70(); virtual void Unk_71(); virtual void Unk_72();
    virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76(); virtual void Unk_77(); virtual void Unk_78();
    virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C(); virtual void Unk_7D(); virtual void Unk_7E();
    virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84();
    virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A();
    virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90();
    virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96();
    virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C();
    virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0(); virtual void Unk_A1(); virtual void Unk_A2();
    virtual void Unk_A3(); virtual void Unk_A4();
    virtual void SetAvoidanceDisabled(bool a_set);  // A5

    void Function756c10(bool a_set);  // compared: 0x756c10

    std::uint8_t  pad08[0xe8 - 0x8];
    std::uint32_t boolBits;                // E8
    std::uint8_t  padEC[0xbe8 - 0xec];
    PlayerFlags   playerFlags;             // BE8
};
