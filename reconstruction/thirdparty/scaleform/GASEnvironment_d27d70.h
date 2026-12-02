// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GASEnvironment, GetMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// GASEnvironmentTarget, Method00 to Method21, target_e8, unk00 to unkD8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironmentTarget
{
public:
    virtual void* Method00() = 0;  // 00
    virtual void* Method01() = 0;  // 01
    virtual void* Method02() = 0;  // 02
    virtual void* Method03() = 0;  // 03
    virtual void* Method04() = 0;  // 04
    virtual void* Method05() = 0;  // 05
    virtual void* Method06() = 0;  // 06
    virtual void* Method07() = 0;  // 07
    virtual void* Method08() = 0;  // 08
    virtual void* Method09() = 0;  // 09
    virtual void* Method10() = 0;  // 10
    virtual void* Method11() = 0;  // 11
    virtual void* Method12() = 0;  // 12
    virtual void* Method13() = 0;  // 13
    virtual void* Method14() = 0;  // 14
    virtual void* Method15() = 0;  // 15
    virtual void* Method16() = 0;  // 16
    virtual void* Method17() = 0;  // 17
    virtual void* Method18() = 0;  // 18
    virtual void* Method19() = 0;  // 19
    virtual void* Method20() = 0;  // 20
    virtual void* Method21() = 0;  // 21
};

class GASEnvironment
{
public:
    void* GetMovieRoot();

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
    GASEnvironmentTarget* target_e8;  // E8
};
static_assert(offsetof(GASEnvironment, target_e8) == 0xE8, "target_e8 offset");
