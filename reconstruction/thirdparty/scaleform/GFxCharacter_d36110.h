// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxCharacter, IsVerboseAction: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00 to Slot20, GetFlagOwner, GFxFlagOwner, flags, unk0000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxFlagOwner
{
    std::uint8_t unk0000[0x25E0];  // 0000
    std::uint32_t flags;           // 25E0
};
static_assert(offsetof(GFxFlagOwner, flags) == 0x25E0, "GFxFlagOwner::flags offset");

class GFxCharacter
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot10();  // 50
    virtual void Slot11();  // 58
    virtual void Slot12();  // 60
    virtual void Slot13();  // 68
    virtual void Slot14();  // 70
    virtual void Slot15();  // 78
    virtual void Slot16();  // 80
    virtual void Slot17();  // 88
    virtual void Slot18();  // 90
    virtual void Slot19();  // 98
    virtual void Slot20();  // A0
    virtual GFxFlagOwner* GetFlagOwner();  // A8

    bool IsVerboseAction();
};
