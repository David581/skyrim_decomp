// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSGamebryoSequenceGeneratorHolderSingleton, Func2_1404EA440: CRASHLOGGER_PDB(59818@2026.10.24)
// SequenceGenerator, Slot00, Slot36, Slot37: GUESS(low)
// SequenceRecord, generator, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Interface of the generator object. Slots 00 to 36 are not identified; they only keep slot 37 at its place.
class SequenceGenerator
{
public:
    virtual void Slot00() = 0; // 00
    virtual void Slot01() = 0; // 01
    virtual void Slot02() = 0; // 02
    virtual void Slot03() = 0; // 03
    virtual void Slot04() = 0; // 04
    virtual void Slot05() = 0; // 05
    virtual void Slot06() = 0; // 06
    virtual void Slot07() = 0; // 07
    virtual void Slot08() = 0; // 08
    virtual void Slot09() = 0; // 09
    virtual void Slot10() = 0; // 10
    virtual void Slot11() = 0; // 11
    virtual void Slot12() = 0; // 12
    virtual void Slot13() = 0; // 13
    virtual void Slot14() = 0; // 14
    virtual void Slot15() = 0; // 15
    virtual void Slot16() = 0; // 16
    virtual void Slot17() = 0; // 17
    virtual void Slot18() = 0; // 18
    virtual void Slot19() = 0; // 19
    virtual void Slot20() = 0; // 20
    virtual void Slot21() = 0; // 21
    virtual void Slot22() = 0; // 22
    virtual void Slot23() = 0; // 23
    virtual void Slot24() = 0; // 24
    virtual void Slot25() = 0; // 25
    virtual void Slot26() = 0; // 26
    virtual void Slot27() = 0; // 27
    virtual void Slot28() = 0; // 28
    virtual void Slot29() = 0; // 29
    virtual void Slot30() = 0; // 30
    virtual void Slot31() = 0; // 31
    virtual void Slot32() = 0; // 32
    virtual void Slot33() = 0; // 33
    virtual void Slot34() = 0; // 34
    virtual void Slot35() = 0; // 35
    virtual void Slot36() = 0; // 36
    virtual void Slot37(float a_f, std::uint32_t a_flags) = 0; // 37
};

// Record passed to the function; the generator pointer sits at offset 0x30.
struct SequenceRecord
{
    std::uint64_t      unk00;     // 00
    std::uint64_t      unk08;     // 08
    std::uint64_t      unk10;     // 10
    std::uint64_t      unk18;     // 18
    std::uint64_t      unk20;     // 20
    std::uint64_t      unk28;     // 28
    SequenceGenerator* generator; // 30
};
static_assert(offsetof(SequenceRecord, generator) == 0x30, "SequenceRecord::generator must be at offset 0x30");

class BGSGamebryoSequenceGeneratorHolderSingleton
{
public:
    bool Func2_1404EA440(SequenceRecord* a_record);
};
