// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, GetBlock, Function673c80: GUESS(low)
// CharacterBlock, CharacterBlockArg, CharacterSubobject, Process: GUESS(low)
// VirtualSlot00, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05: GUESS(low)
// VirtualSlot06, VirtualSlot07, VirtualSlot08, VirtualSlot09, VirtualSlot10, VirtualSlot11: GUESS(low)
// VirtualSlot12, VirtualSlot13, VirtualSlot14, VirtualSlot15, VirtualSlot16, VirtualSlot17: GUESS(low)
// unk00, unk3C0, unk38: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class CharacterBlockArg
{
};

class CharacterBlock
{
public:
    std::uint8_t unk00[0x3C0];  // 00
    CharacterBlockArg unk3C0;   // 3C0
};
static_assert(offsetof(CharacterBlock, unk3C0) == 0x3C0, "CharacterBlock::unk3C0 offset");

class CharacterSubobject
{
public:
    virtual void VirtualSlot00();  // 00
    virtual void VirtualSlot01();  // 01
    virtual void VirtualSlot02();  // 02
    virtual void VirtualSlot03();  // 03
    virtual void VirtualSlot04();  // 04
    virtual void VirtualSlot05();  // 05
    virtual void VirtualSlot06();  // 06
    virtual void VirtualSlot07();  // 07
    virtual void VirtualSlot08();  // 08
    virtual void VirtualSlot09();  // 09
    virtual void VirtualSlot10();  // 10
    virtual void VirtualSlot11();  // 11
    virtual void VirtualSlot12();  // 12
    virtual void VirtualSlot13();  // 13
    virtual void VirtualSlot14();  // 14
    virtual void VirtualSlot15();  // 15
    virtual void VirtualSlot16();  // 16
    virtual void VirtualSlot17();  // 17
    virtual void Process(CharacterBlockArg* a_arg, bool* a_out);  // 18
};

class Character
{
public:
    CharacterBlock* GetBlock();  // callee, declared only
    bool Function673c80();

    std::uint8_t unk00[0x38];  // 00
    CharacterSubobject unk38;  // 38
};
static_assert(offsetof(Character, unk38) == 0x38, "Character::unk38 offset");
