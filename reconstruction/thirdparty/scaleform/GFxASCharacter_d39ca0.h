// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, GFxMovieRoot, m_flags, m_rootFlags, GetRoot, VirtualSlot00..VirtualSlot20, unk08, unk0000: GUESS(low)
// GFxASCharacter::Functiond39ca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxMovieRoot
{
    std::uint8_t  unk0000[0x25E0];  // 0000
    std::uint32_t m_rootFlags;      // 25E0
};
static_assert(offsetof(GFxMovieRoot, m_rootFlags) == 0x25E0, "GFxMovieRoot::m_rootFlags offset");

class GFxASCharacter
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
    virtual void VirtualSlot18();  // 18
    virtual void VirtualSlot19();  // 19
    virtual void VirtualSlot20();  // 20
    virtual GFxMovieRoot* GetRoot();  // 21 (0xA8)

    void Functiond39ca0(bool a_enable);

    std::uint8_t  unk08[0xE8 - 0x08];  // 08
    std::uint32_t m_flags;             // E8
};
static_assert(offsetof(GFxASCharacter, m_flags) == 0xE8, "GFxASCharacter::m_flags offset");
