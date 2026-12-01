// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB layout.
// NiPSysEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfa0380, NiCallTarget, Slot00 to Slot38: GUESS(low)
#pragma once

#include <cstdint>

class NiCallTarget
{
public:
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 08
    virtual void Slot02() = 0;  // 10
    virtual void Slot03() = 0;  // 18
    virtual void Slot04() = 0;  // 20
    virtual void Slot05() = 0;  // 28
    virtual void Slot06() = 0;  // 30
    virtual void Slot07() = 0;  // 38
    virtual void Slot08() = 0;  // 40
    virtual void Slot09() = 0;  // 48
    virtual void Slot10() = 0;  // 50
    virtual void Slot11() = 0;  // 58
    virtual void Slot12() = 0;  // 60
    virtual void Slot13() = 0;  // 68
    virtual void Slot14() = 0;  // 70
    virtual void Slot15() = 0;  // 78
    virtual void Slot16() = 0;  // 80
    virtual void Slot17() = 0;  // 88
    virtual void Slot18() = 0;  // 90
    virtual void Slot19() = 0;  // 98
    virtual void Slot20() = 0;  // a0
    virtual void Slot21() = 0;  // a8
    virtual void Slot22() = 0;  // b0
    virtual void Slot23() = 0;  // b8
    virtual void Slot24() = 0;  // c0
    virtual void Slot25() = 0;  // c8
    virtual void Slot26() = 0;  // d0
    virtual void Slot27() = 0;  // d8
    virtual void Slot28() = 0;  // e0
    virtual void Slot29() = 0;  // e8
    virtual void Slot30() = 0;  // f0
    virtual void Slot31() = 0;  // f8
    virtual void Slot32() = 0;  // 100
    virtual void Slot33() = 0;  // 108
    virtual void Slot34() = 0;  // 110
    virtual void Slot35() = 0;  // 118
    virtual void Slot36() = 0;  // 120
    virtual void Slot37() = 0;  // 128
    virtual std::uint16_t Slot38() = 0;  // 130
};

class NiPSysEmitter
{
public:
    static bool Functionfa0380(void*, void*, NiCallTarget* a_target);
};
