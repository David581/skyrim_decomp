// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GASEnvironment, GASEnvironment::GetLog: CRASHLOGGER_PDB(59818@2026.10.24)
// GASEnvironmentTarget, Method00, Method01, Method02, Method03, Method04, Method05, Method06, Method07, Method08, Method09, Method0A, Method0B, Method0C, Method0D, Method0E, Method0F, Method10, Method11, Method12, Method13, Method14, Method15, Method16, Method17, Method18, Method19, Method1A, Method1B, Method1C, Method1D, Method1E, Method1F, Method20, Method21, Method22, Method23, Method24, Method25, Method26, Method27, Method28, Method29, Method2A: GUESS(low)
// target_e8, unk00: GUESS(low)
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
    virtual void* Method0A() = 0;  // 0A
    virtual void* Method0B() = 0;  // 0B
    virtual void* Method0C() = 0;  // 0C
    virtual void* Method0D() = 0;  // 0D
    virtual void* Method0E() = 0;  // 0E
    virtual void* Method0F() = 0;  // 0F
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
    virtual void* Method1A() = 0;  // 1A
    virtual void* Method1B() = 0;  // 1B
    virtual void* Method1C() = 0;  // 1C
    virtual void* Method1D() = 0;  // 1D
    virtual void* Method1E() = 0;  // 1E
    virtual void* Method1F() = 0;  // 1F
    virtual void* Method20() = 0;  // 20
    virtual void* Method21() = 0;  // 21
    virtual void* Method22() = 0;  // 22
    virtual void* Method23() = 0;  // 23
    virtual void* Method24() = 0;  // 24
    virtual void* Method25() = 0;  // 25
    virtual void* Method26() = 0;  // 26
    virtual void* Method27() = 0;  // 27
    virtual void* Method28() = 0;  // 28
    virtual void* Method29() = 0;  // 29
    virtual void* Method2A() = 0;  // 2A
};

class GASEnvironment
{
public:
    void* GetLog();

    std::uint8_t unk00[0xE8];                // 00
    GASEnvironmentTarget* target_e8;         // E8
};
static_assert(offsetof(GASEnvironment, target_e8) == 0xE8, "target_e8 offset");
