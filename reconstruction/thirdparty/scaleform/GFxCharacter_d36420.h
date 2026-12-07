// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter::Function_d36420, GFxCharacter::stateFlags, GFxCharacter::GetOwner15, GFxCharacter::Post20, GFxCharacter::IsFlagged4, flags, CharacterOwner, CharacterOwner::Function_d4ffc0, CharacterEvent, TestBit, flagWord, bit, kind, code, value, byteC, byteD, unk0E, Slot01 to Slot14, Slot16 to Slot1F, owned, posted, gap08, kFlag10, kFlag100, kKindAdded, kValueAdded: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter;

// A flag bit tested by index: the shifted flags, cut to a byte, are odd when the bit is set.
inline bool TestBit(std::uint16_t flagWord, std::uint32_t bit)
{
    return static_cast<std::uint8_t>(flagWord >> bit) % 2 == 1;
}

class CharacterOwner
{
public:
    void Function_d4ffc0(GFxCharacter* owned);
};

// What the character posts to itself the first time it is set up.
struct CharacterEvent
{
    std::uint32_t kind;
    std::uint32_t code;
    std::uint32_t value;
    std::uint8_t  byteC;
    std::uint8_t  byteD;
    std::uint16_t unk0E;
};

class GFxCharacter
{
public:
    static constexpr std::uint16_t kFlag10 = 0x10;
    static constexpr std::uint16_t kFlag100 = 0x100;
    static constexpr std::uint32_t kKindAdded = 4;
    static constexpr std::uint32_t kValueAdded = 0xFF000000;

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
    virtual CharacterOwner* GetOwner15();  // 15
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
    virtual void Post20(const CharacterEvent& posted);  // 20

    // Marks the character set up, hands it to its owner when flagged, and posts the one-time event.
    void Function_d36420();  // compared: 0xd36420

    bool IsFlagged4() const { return TestBit(stateFlags, 4); }

    std::uint8_t  gap08[0x8E];
    // 96
    std::uint16_t stateFlags;
};
static_assert(offsetof(GFxCharacter, stateFlags) == 0x96, "the state flags sit at 0x96");
