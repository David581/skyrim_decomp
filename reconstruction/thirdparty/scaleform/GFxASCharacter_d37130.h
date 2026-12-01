// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, Functiond37130, flag_f0: GUESS(low)
// GFxMovieRoot, flags25e0, GetMovieRoot, Unk00..Unk20 (virtual slots 0..20): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint8_t  unk00[0x25e0];  // 00
    std::uint32_t flags25e0;      // 25e0
};
static_assert(offsetof(GFxMovieRoot, flags25e0) == 0x25e0, "GFxMovieRoot flags placement");

class GFxASCharacter
{
public:
    virtual void Unk00();  // slot 00
    virtual void Unk01();  // slot 01
    virtual void Unk02();  // slot 02
    virtual void Unk03();  // slot 03
    virtual void Unk04();  // slot 04
    virtual void Unk05();  // slot 05
    virtual void Unk06();  // slot 06
    virtual void Unk07();  // slot 07
    virtual void Unk08();  // slot 08
    virtual void Unk09();  // slot 09
    virtual void Unk10();  // slot 10
    virtual void Unk11();  // slot 11
    virtual void Unk12();  // slot 12
    virtual void Unk13();  // slot 13
    virtual void Unk14();  // slot 14
    virtual void Unk15();  // slot 15
    virtual void Unk16();  // slot 16
    virtual void Unk17();  // slot 17
    virtual void Unk18();  // slot 18
    virtual void Unk19();  // slot 19
    virtual void Unk20();  // slot 20
    virtual GFxMovieRoot* GetMovieRoot();  // slot 21 (0xa8)

    void Functiond37130(bool a_flag);

    std::uint8_t unk08[0xe8];  // 08
    bool         flag_f0;      // f0
};
static_assert(offsetof(GFxASCharacter, flag_f0) == 0xf0, "GFxASCharacter flag placement");
