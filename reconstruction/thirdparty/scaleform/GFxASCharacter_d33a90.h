// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, Functiond33a90, vfn00..vfn20, vfnA8, GFxASCharacterOwner, GFxASCharacterOwnerUnk100, unk00..unk2498, value24A0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Unknown 0x100-byte regions, named by their start offset, used to pad the owner object up to 0x24a0.
struct GFxASCharacterOwnerUnk100
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    std::uint64_t unkF8;
};

static_assert(sizeof(GFxASCharacterOwnerUnk100) == 0x100, "unknown region size");

// Object returned by the virtual accessor; only the qword at 0x24a0 is read.
class GFxASCharacterOwner
{
public:
    GFxASCharacterOwnerUnk100 unk0000;
    GFxASCharacterOwnerUnk100 unk0100;
    GFxASCharacterOwnerUnk100 unk0200;
    GFxASCharacterOwnerUnk100 unk0300;
    GFxASCharacterOwnerUnk100 unk0400;
    GFxASCharacterOwnerUnk100 unk0500;
    GFxASCharacterOwnerUnk100 unk0600;
    GFxASCharacterOwnerUnk100 unk0700;
    GFxASCharacterOwnerUnk100 unk0800;
    GFxASCharacterOwnerUnk100 unk0900;
    GFxASCharacterOwnerUnk100 unk0A00;
    GFxASCharacterOwnerUnk100 unk0B00;
    GFxASCharacterOwnerUnk100 unk0C00;
    GFxASCharacterOwnerUnk100 unk0D00;
    GFxASCharacterOwnerUnk100 unk0E00;
    GFxASCharacterOwnerUnk100 unk0F00;
    GFxASCharacterOwnerUnk100 unk1000;
    GFxASCharacterOwnerUnk100 unk1100;
    GFxASCharacterOwnerUnk100 unk1200;
    GFxASCharacterOwnerUnk100 unk1300;
    GFxASCharacterOwnerUnk100 unk1400;
    GFxASCharacterOwnerUnk100 unk1500;
    GFxASCharacterOwnerUnk100 unk1600;
    GFxASCharacterOwnerUnk100 unk1700;
    GFxASCharacterOwnerUnk100 unk1800;
    GFxASCharacterOwnerUnk100 unk1900;
    GFxASCharacterOwnerUnk100 unk1A00;
    GFxASCharacterOwnerUnk100 unk1B00;
    GFxASCharacterOwnerUnk100 unk1C00;
    GFxASCharacterOwnerUnk100 unk1D00;
    GFxASCharacterOwnerUnk100 unk1E00;
    GFxASCharacterOwnerUnk100 unk1F00;
    GFxASCharacterOwnerUnk100 unk2000;
    GFxASCharacterOwnerUnk100 unk2100;
    GFxASCharacterOwnerUnk100 unk2200;
    GFxASCharacterOwnerUnk100 unk2300;
    std::uint64_t unk2400;
    std::uint64_t unk2408;
    std::uint64_t unk2410;
    std::uint64_t unk2418;
    std::uint64_t unk2420;
    std::uint64_t unk2428;
    std::uint64_t unk2430;
    std::uint64_t unk2438;
    std::uint64_t unk2440;
    std::uint64_t unk2448;
    std::uint64_t unk2450;
    std::uint64_t unk2458;
    std::uint64_t unk2460;
    std::uint64_t unk2468;
    std::uint64_t unk2470;
    std::uint64_t unk2478;
    std::uint64_t unk2480;
    std::uint64_t unk2488;
    std::uint64_t unk2490;
    std::uint64_t unk2498;
    std::uint64_t value24A0;
};

static_assert(offsetof(GFxASCharacterOwner, value24A0) == 0x24A0, "value24A0 offset");

class GFxASCharacter
{
public:
    virtual void vfn00();
    virtual void vfn01();
    virtual void vfn02();
    virtual void vfn03();
    virtual void vfn04();
    virtual void vfn05();
    virtual void vfn06();
    virtual void vfn07();
    virtual void vfn08();
    virtual void vfn09();
    virtual void vfn10();
    virtual void vfn11();
    virtual void vfn12();
    virtual void vfn13();
    virtual void vfn14();
    virtual void vfn15();
    virtual void vfn16();
    virtual void vfn17();
    virtual void vfn18();
    virtual void vfn19();
    virtual void vfn20();
    virtual GFxASCharacterOwner* vfnA8();  // slot 21 (0xa8)

    std::uint64_t Functiond33a90();
};
