// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiParticleMeshes, Functionf15e20, host158: GUESS(low)
// NiParticleMeshesHost, part90: GUESS(low)
// NiParticleMeshesPart, Vfn00 to Vfn52: GUESS(low)
// unk00 to unk150 (padding), unk00 to unk88 (padding): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticleMeshesPart
{
public:
    virtual void Vfn00() = 0;  // 0x00
    virtual void Vfn01() = 0;  // 0x08
    virtual void Vfn02() = 0;  // 0x10
    virtual void Vfn03() = 0;  // 0x18
    virtual void Vfn04() = 0;  // 0x20
    virtual void Vfn05() = 0;  // 0x28
    virtual void Vfn06() = 0;  // 0x30
    virtual void Vfn07() = 0;  // 0x38
    virtual void Vfn08() = 0;  // 0x40
    virtual void Vfn09() = 0;  // 0x48
    virtual void Vfn10() = 0;  // 0x50
    virtual void Vfn11() = 0;  // 0x58
    virtual void Vfn12() = 0;  // 0x60
    virtual void Vfn13() = 0;  // 0x68
    virtual void Vfn14() = 0;  // 0x70
    virtual void Vfn15() = 0;  // 0x78
    virtual void Vfn16() = 0;  // 0x80
    virtual void Vfn17() = 0;  // 0x88
    virtual void Vfn18() = 0;  // 0x90
    virtual void Vfn19() = 0;  // 0x98
    virtual void Vfn20() = 0;  // 0xA0
    virtual void Vfn21() = 0;  // 0xA8
    virtual void Vfn22() = 0;  // 0xB0
    virtual void Vfn23() = 0;  // 0xB8
    virtual void Vfn24() = 0;  // 0xC0
    virtual void Vfn25() = 0;  // 0xC8
    virtual void Vfn26() = 0;  // 0xD0
    virtual void Vfn27() = 0;  // 0xD8
    virtual void Vfn28() = 0;  // 0xE0
    virtual void Vfn29() = 0;  // 0xE8
    virtual void Vfn30() = 0;  // 0xF0
    virtual void Vfn31() = 0;  // 0xF8
    virtual void Vfn32() = 0;  // 0x100
    virtual void Vfn33() = 0;  // 0x108
    virtual void Vfn34() = 0;  // 0x110
    virtual void Vfn35() = 0;  // 0x118
    virtual void Vfn36() = 0;  // 0x120
    virtual void Vfn37() = 0;  // 0x128
    virtual void Vfn38() = 0;  // 0x130
    virtual void Vfn39() = 0;  // 0x138
    virtual void Vfn40() = 0;  // 0x140
    virtual void Vfn41() = 0;  // 0x148
    virtual void Vfn42() = 0;  // 0x150
    virtual void Vfn43() = 0;  // 0x158
    virtual void Vfn44() = 0;  // 0x160
    virtual void Vfn45() = 0;  // 0x168
    virtual void Vfn46() = 0;  // 0x170
    virtual void Vfn47() = 0;  // 0x178
    virtual void Vfn48() = 0;  // 0x180
    virtual void Vfn49() = 0;  // 0x188
    virtual void Vfn50() = 0;  // 0x190
    virtual void Vfn51() = 0;  // 0x198
    virtual void Vfn52() = 0;  // 0x1A0
};

class NiParticleMeshesHost
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    NiParticleMeshesPart* part90;  // 90
};
static_assert(offsetof(NiParticleMeshesHost, part90) == 0x90, "NiParticleMeshesHost::part90 offset");

class NiParticleMeshes
{
public:
    void Functionf15e20();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    NiParticleMeshesHost* host158;  // 158
};
static_assert(offsetof(NiParticleMeshes, host158) == 0x158, "NiParticleMeshes::host158 offset");
