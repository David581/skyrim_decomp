// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::Functiond9d220, GFxEditTextCharacter::Functiond8be70, GFxEditTextCharacter::GetMovieRoot, GFxEditTextCharacter::unk08, GFxEditTextCharacter::stateFlags, GFxEditTextCharacter::unkEC, GFxEditTextCharacter::unkF0, GFxEditTextCharacter::changeFlags, Slot01 through Slot20, kModeMaskd9d220, kModeShiftd9d220, kModeChangedd9d220, mode, root: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

class GFxEditTextCharacter
{
public:
    // Two-bit mode kept in bits 16 and 17 of the state word.
    static constexpr std::uint32_t kModeMaskd9d220 = 0x3;
    static constexpr std::uint32_t kModeShiftd9d220 = 16;
    // Change bit raised when the mode is set.
    static constexpr std::uint16_t kModeChangedd9d220 = 0x4000;

    virtual ~GFxEditTextCharacter();        // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08
    virtual void Slot09();                  // 09
    virtual void Slot10();                  // 0A
    virtual void Slot11();                  // 0B
    virtual void Slot12();                  // 0C
    virtual void Slot13();                  // 0D
    virtual void Slot14();                  // 0E
    virtual void Slot15();                  // 0F
    virtual void Slot16();                  // 10
    virtual void Slot17();                  // 11
    virtual void Slot18();                  // 12
    virtual void Slot19();                  // 13
    virtual void Slot20();                  // 14
    virtual GFxMovieRoot* GetMovieRoot();   // 15

    void Functiond9d220(std::uint8_t mode);
    void Functiond8be70(GFxMovieRoot* root);

    std::uint64_t unk08[0x1c];
    // e8
    std::uint32_t stateFlags;
    std::uint32_t unkEC;
    std::uint64_t unkF0[0xe];
    // 160
    std::uint16_t changeFlags;
};

static_assert(0xe8 == offsetof(GFxEditTextCharacter, stateFlags), "state word sits at 0xe8");
static_assert(0x160 == offsetof(GFxEditTextCharacter, changeFlags), "change bits sit at 0x160");
