// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::SetModeRecursive, GFxCharacter::SetModeRecursive, CharacterArray, CharacterFlags, lowBits, mode, highBits, items, size, capacity, newMode, index, count, flags, Slot01 to Slot2D, gap08, unkEC, unk140, children: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter
{
public:
    virtual ~GFxCharacter();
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
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    // slot 0x2E
    virtual void SetModeRecursive(std::uint8_t newMode);
};

// The child list: storage, then the element count.
struct CharacterArray
{
    GFxCharacter** items;
    std::size_t    size;
    std::size_t    capacity;
};

// The character's packed state word; bits 16 and 17 hold the mode.
struct CharacterFlags
{
    std::uint32_t lowBits : 16;
    std::uint32_t mode : 2;
    std::uint32_t highBits : 14;
};

class GFxSprite : public GFxCharacter
{
public:
    // Stores the mode and passes it on to every child.
    void SetModeRecursive(std::uint8_t newMode) override;  // compared: 0xd67180

    std::uint8_t   gap08[0xE0];
    // E8
    CharacterFlags flags;
    std::uint8_t   unkEC[0x3C];
    // 128
    CharacterArray children;
    std::uint8_t   unk140[0x8];
};
static_assert(offsetof(GFxSprite, flags) == 0xE8, "the state word sits at 0xE8");
static_assert(offsetof(GFxSprite, children) == 0x128, "the child list sits at 0x128");
